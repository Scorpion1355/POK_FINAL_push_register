/*******************************************************************************
* File Name: Qh.h  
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

#if !defined(CY_PINS_Qh_H) /* Pins Qh_H */
#define CY_PINS_Qh_H

#include "cytypes.h"
#include "cyfitter.h"
#include "Qh_aliases.h"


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
} Qh_BACKUP_STRUCT;

/** @} structures */


/***************************************
*        Function Prototypes             
***************************************/
/**
* \addtogroup group_general
* @{
*/
uint8   Qh_Read(void);
void    Qh_Write(uint8 value);
uint8   Qh_ReadDataReg(void);
#if defined(Qh__PC) || (CY_PSOC4_4200L) 
    void    Qh_SetDriveMode(uint8 mode);
#endif
void    Qh_SetInterruptMode(uint16 position, uint16 mode);
uint8   Qh_ClearInterrupt(void);
/** @} general */

/**
* \addtogroup group_power
* @{
*/
void Qh_Sleep(void); 
void Qh_Wakeup(void);
/** @} power */


/***************************************
*           API Constants        
***************************************/
#if defined(Qh__PC) || (CY_PSOC4_4200L) 
    /* Drive Modes */
    #define Qh_DRIVE_MODE_BITS        (3)
    #define Qh_DRIVE_MODE_IND_MASK    (0xFFFFFFFFu >> (32 - Qh_DRIVE_MODE_BITS))

    /**
    * \addtogroup group_constants
    * @{
    */
        /** \addtogroup driveMode Drive mode constants
         * \brief Constants to be passed as "mode" parameter in the Qh_SetDriveMode() function.
         *  @{
         */
        #define Qh_DM_ALG_HIZ         (0x00u) /**< \brief High Impedance Analog   */
        #define Qh_DM_DIG_HIZ         (0x01u) /**< \brief High Impedance Digital  */
        #define Qh_DM_RES_UP          (0x02u) /**< \brief Resistive Pull Up       */
        #define Qh_DM_RES_DWN         (0x03u) /**< \brief Resistive Pull Down     */
        #define Qh_DM_OD_LO           (0x04u) /**< \brief Open Drain, Drives Low  */
        #define Qh_DM_OD_HI           (0x05u) /**< \brief Open Drain, Drives High */
        #define Qh_DM_STRONG          (0x06u) /**< \brief Strong Drive            */
        #define Qh_DM_RES_UPDWN       (0x07u) /**< \brief Resistive Pull Up/Down  */
        /** @} driveMode */
    /** @} group_constants */
#endif

/* Digital Port Constants */
#define Qh_MASK               Qh__MASK
#define Qh_SHIFT              Qh__SHIFT
#define Qh_WIDTH              1u

/**
* \addtogroup group_constants
* @{
*/
    /** \addtogroup intrMode Interrupt constants
     * \brief Constants to be passed as "mode" parameter in Qh_SetInterruptMode() function.
     *  @{
     */
        #define Qh_INTR_NONE      ((uint16)(0x0000u)) /**< \brief Disabled             */
        #define Qh_INTR_RISING    ((uint16)(0x5555u)) /**< \brief Rising edge trigger  */
        #define Qh_INTR_FALLING   ((uint16)(0xaaaau)) /**< \brief Falling edge trigger */
        #define Qh_INTR_BOTH      ((uint16)(0xffffu)) /**< \brief Both edge trigger    */
    /** @} intrMode */
/** @} group_constants */

/* SIO LPM definition */
#if defined(Qh__SIO)
    #define Qh_SIO_LPM_MASK       (0x03u)
#endif

/* USBIO definitions */
#if !defined(Qh__PC) && (CY_PSOC4_4200L)
    #define Qh_USBIO_ENABLE               ((uint32)0x80000000u)
    #define Qh_USBIO_DISABLE              ((uint32)(~Qh_USBIO_ENABLE))
    #define Qh_USBIO_SUSPEND_SHIFT        CYFLD_USBDEVv2_USB_SUSPEND__OFFSET
    #define Qh_USBIO_SUSPEND_DEL_SHIFT    CYFLD_USBDEVv2_USB_SUSPEND_DEL__OFFSET
    #define Qh_USBIO_ENTER_SLEEP          ((uint32)((1u << Qh_USBIO_SUSPEND_SHIFT) \
                                                        | (1u << Qh_USBIO_SUSPEND_DEL_SHIFT)))
    #define Qh_USBIO_EXIT_SLEEP_PH1       ((uint32)~((uint32)(1u << Qh_USBIO_SUSPEND_SHIFT)))
    #define Qh_USBIO_EXIT_SLEEP_PH2       ((uint32)~((uint32)(1u << Qh_USBIO_SUSPEND_DEL_SHIFT)))
    #define Qh_USBIO_CR1_OFF              ((uint32)0xfffffffeu)
#endif


/***************************************
*             Registers        
***************************************/
/* Main Port Registers */
#if defined(Qh__PC)
    /* Port Configuration */
    #define Qh_PC                 (* (reg32 *) Qh__PC)
#endif
/* Pin State */
#define Qh_PS                     (* (reg32 *) Qh__PS)
/* Data Register */
#define Qh_DR                     (* (reg32 *) Qh__DR)
/* Input Buffer Disable Override */
#define Qh_INP_DIS                (* (reg32 *) Qh__PC2)

/* Interrupt configuration Registers */
#define Qh_INTCFG                 (* (reg32 *) Qh__INTCFG)
#define Qh_INTSTAT                (* (reg32 *) Qh__INTSTAT)

/* "Interrupt cause" register for Combined Port Interrupt (AllPortInt) in GSRef component */
#if defined (CYREG_GPIO_INTR_CAUSE)
    #define Qh_INTR_CAUSE         (* (reg32 *) CYREG_GPIO_INTR_CAUSE)
#endif

/* SIO register */
#if defined(Qh__SIO)
    #define Qh_SIO_REG            (* (reg32 *) Qh__SIO)
#endif /* (Qh__SIO_CFG) */

/* USBIO registers */
#if !defined(Qh__PC) && (CY_PSOC4_4200L)
    #define Qh_USB_POWER_REG       (* (reg32 *) CYREG_USBDEVv2_USB_POWER_CTRL)
    #define Qh_CR1_REG             (* (reg32 *) CYREG_USBDEVv2_CR1)
    #define Qh_USBIO_CTRL_REG      (* (reg32 *) CYREG_USBDEVv2_USB_USBIO_CTRL)
#endif    
    
    
/***************************************
* The following code is DEPRECATED and 
* must not be used in new designs.
***************************************/
/**
* \addtogroup group_deprecated
* @{
*/
#define Qh_DRIVE_MODE_SHIFT       (0x00u)
#define Qh_DRIVE_MODE_MASK        (0x07u << Qh_DRIVE_MODE_SHIFT)
/** @} deprecated */

#endif /* End Pins Qh_H */


/* [] END OF FILE */
