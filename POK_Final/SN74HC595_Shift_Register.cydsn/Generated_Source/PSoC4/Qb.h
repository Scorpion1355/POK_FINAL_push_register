/*******************************************************************************
* File Name: Qb.h  
* Version 2.20
*
* Description:
*  This file contains Pin function prototypes and register defines
*
********************************************************************************
* Copyright 2008-2015, Cypress Semiconductor Corporation.  All rights reserved.
* You may use this file only in accordance with the license, terms, conditions, 
* disclaimers, and limitations in the end user license agreement accompanying 
* the software package with which this file was provided.
*******************************************************************************/

#if !defined(CY_PINS_Qb_H) /* Pins Qb_H */
#define CY_PINS_Qb_H

#include "cytypes.h"
#include "cyfitter.h"
#include "Qb_aliases.h"


/***************************************
*     Data Struct Definitions
***************************************/

/**
* \addtogroup group_structures
* @{
*/
    
/* Structure for sleep mode support */
typedef struct
{
    uint32 pcState; /**< State of the port control register */
    uint32 sioState; /**< State of the SIO configuration */
    uint32 usbState; /**< State of the USBIO regulator */
} Qb_BACKUP_STRUCT;

/** @} structures */


/***************************************
*        Function Prototypes             
***************************************/
/**
* \addtogroup group_general
* @{
*/
uint8   Qb_Read(void);
void    Qb_Write(uint8 value);
uint8   Qb_ReadDataReg(void);
#if defined(Qb__PC) || (CY_PSOC4_4200L) 
    void    Qb_SetDriveMode(uint8 mode);
#endif
void    Qb_SetInterruptMode(uint16 position, uint16 mode);
uint8   Qb_ClearInterrupt(void);
/** @} general */

/**
* \addtogroup group_power
* @{
*/
void Qb_Sleep(void); 
void Qb_Wakeup(void);
/** @} power */


/***************************************
*           API Constants        
***************************************/
#if defined(Qb__PC) || (CY_PSOC4_4200L) 
    /* Drive Modes */
    #define Qb_DRIVE_MODE_BITS        (3)
    #define Qb_DRIVE_MODE_IND_MASK    (0xFFFFFFFFu >> (32 - Qb_DRIVE_MODE_BITS))

    /**
    * \addtogroup group_constants
    * @{
    */
        /** \addtogroup driveMode Drive mode constants
         * \brief Constants to be passed as "mode" parameter in the Qb_SetDriveMode() function.
         *  @{
         */
        #define Qb_DM_ALG_HIZ         (0x00u) /**< \brief High Impedance Analog   */
        #define Qb_DM_DIG_HIZ         (0x01u) /**< \brief High Impedance Digital  */
        #define Qb_DM_RES_UP          (0x02u) /**< \brief Resistive Pull Up       */
        #define Qb_DM_RES_DWN         (0x03u) /**< \brief Resistive Pull Down     */
        #define Qb_DM_OD_LO           (0x04u) /**< \brief Open Drain, Drives Low  */
        #define Qb_DM_OD_HI           (0x05u) /**< \brief Open Drain, Drives High */
        #define Qb_DM_STRONG          (0x06u) /**< \brief Strong Drive            */
        #define Qb_DM_RES_UPDWN       (0x07u) /**< \brief Resistive Pull Up/Down  */
        /** @} driveMode */
    /** @} group_constants */
#endif

/* Digital Port Constants */
#define Qb_MASK               Qb__MASK
#define Qb_SHIFT              Qb__SHIFT
#define Qb_WIDTH              1u

/**
* \addtogroup group_constants
* @{
*/
    /** \addtogroup intrMode Interrupt constants
     * \brief Constants to be passed as "mode" parameter in Qb_SetInterruptMode() function.
     *  @{
     */
        #define Qb_INTR_NONE      ((uint16)(0x0000u)) /**< \brief Disabled             */
        #define Qb_INTR_RISING    ((uint16)(0x5555u)) /**< \brief Rising edge trigger  */
        #define Qb_INTR_FALLING   ((uint16)(0xaaaau)) /**< \brief Falling edge trigger */
        #define Qb_INTR_BOTH      ((uint16)(0xffffu)) /**< \brief Both edge trigger    */
    /** @} intrMode */
/** @} group_constants */

/* SIO LPM definition */
#if defined(Qb__SIO)
    #define Qb_SIO_LPM_MASK       (0x03u)
#endif

/* USBIO definitions */
#if !defined(Qb__PC) && (CY_PSOC4_4200L)
    #define Qb_USBIO_ENABLE               ((uint32)0x80000000u)
    #define Qb_USBIO_DISABLE              ((uint32)(~Qb_USBIO_ENABLE))
    #define Qb_USBIO_SUSPEND_SHIFT        CYFLD_USBDEVv2_USB_SUSPEND__OFFSET
    #define Qb_USBIO_SUSPEND_DEL_SHIFT    CYFLD_USBDEVv2_USB_SUSPEND_DEL__OFFSET
    #define Qb_USBIO_ENTER_SLEEP          ((uint32)((1u << Qb_USBIO_SUSPEND_SHIFT) \
                                                        | (1u << Qb_USBIO_SUSPEND_DEL_SHIFT)))
    #define Qb_USBIO_EXIT_SLEEP_PH1       ((uint32)~((uint32)(1u << Qb_USBIO_SUSPEND_SHIFT)))
    #define Qb_USBIO_EXIT_SLEEP_PH2       ((uint32)~((uint32)(1u << Qb_USBIO_SUSPEND_DEL_SHIFT)))
    #define Qb_USBIO_CR1_OFF              ((uint32)0xfffffffeu)
#endif


/***************************************
*             Registers        
***************************************/
/* Main Port Registers */
#if defined(Qb__PC)
    /* Port Configuration */
    #define Qb_PC                 (* (reg32 *) Qb__PC)
#endif
/* Pin State */
#define Qb_PS                     (* (reg32 *) Qb__PS)
/* Data Register */
#define Qb_DR                     (* (reg32 *) Qb__DR)
/* Input Buffer Disable Override */
#define Qb_INP_DIS                (* (reg32 *) Qb__PC2)

/* Interrupt configuration Registers */
#define Qb_INTCFG                 (* (reg32 *) Qb__INTCFG)
#define Qb_INTSTAT                (* (reg32 *) Qb__INTSTAT)

/* "Interrupt cause" register for Combined Port Interrupt (AllPortInt) in GSRef component */
#if defined (CYREG_GPIO_INTR_CAUSE)
    #define Qb_INTR_CAUSE         (* (reg32 *) CYREG_GPIO_INTR_CAUSE)
#endif

/* SIO register */
#if defined(Qb__SIO)
    #define Qb_SIO_REG            (* (reg32 *) Qb__SIO)
#endif /* (Qb__SIO_CFG) */

/* USBIO registers */
#if !defined(Qb__PC) && (CY_PSOC4_4200L)
    #define Qb_USB_POWER_REG       (* (reg32 *) CYREG_USBDEVv2_USB_POWER_CTRL)
    #define Qb_CR1_REG             (* (reg32 *) CYREG_USBDEVv2_CR1)
    #define Qb_USBIO_CTRL_REG      (* (reg32 *) CYREG_USBDEVv2_USB_USBIO_CTRL)
#endif    
    
    
/***************************************
* The following code is DEPRECATED and 
* must not be used in new designs.
***************************************/
/**
* \addtogroup group_deprecated
* @{
*/
#define Qb_DRIVE_MODE_SHIFT       (0x00u)
#define Qb_DRIVE_MODE_MASK        (0x07u << Qb_DRIVE_MODE_SHIFT)
/** @} deprecated */

#endif /* End Pins Qb_H */


/* [] END OF FILE */
