/*******************************************************************************
* File Name: Qg.h  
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

#if !defined(CY_PINS_Qg_H) /* Pins Qg_H */
#define CY_PINS_Qg_H

#include "cytypes.h"
#include "cyfitter.h"
#include "Qg_aliases.h"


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
} Qg_BACKUP_STRUCT;

/** @} structures */


/***************************************
*        Function Prototypes             
***************************************/
/**
* \addtogroup group_general
* @{
*/
uint8   Qg_Read(void);
void    Qg_Write(uint8 value);
uint8   Qg_ReadDataReg(void);
#if defined(Qg__PC) || (CY_PSOC4_4200L) 
    void    Qg_SetDriveMode(uint8 mode);
#endif
void    Qg_SetInterruptMode(uint16 position, uint16 mode);
uint8   Qg_ClearInterrupt(void);
/** @} general */

/**
* \addtogroup group_power
* @{
*/
void Qg_Sleep(void); 
void Qg_Wakeup(void);
/** @} power */


/***************************************
*           API Constants        
***************************************/
#if defined(Qg__PC) || (CY_PSOC4_4200L) 
    /* Drive Modes */
    #define Qg_DRIVE_MODE_BITS        (3)
    #define Qg_DRIVE_MODE_IND_MASK    (0xFFFFFFFFu >> (32 - Qg_DRIVE_MODE_BITS))

    /**
    * \addtogroup group_constants
    * @{
    */
        /** \addtogroup driveMode Drive mode constants
         * \brief Constants to be passed as "mode" parameter in the Qg_SetDriveMode() function.
         *  @{
         */
        #define Qg_DM_ALG_HIZ         (0x00u) /**< \brief High Impedance Analog   */
        #define Qg_DM_DIG_HIZ         (0x01u) /**< \brief High Impedance Digital  */
        #define Qg_DM_RES_UP          (0x02u) /**< \brief Resistive Pull Up       */
        #define Qg_DM_RES_DWN         (0x03u) /**< \brief Resistive Pull Down     */
        #define Qg_DM_OD_LO           (0x04u) /**< \brief Open Drain, Drives Low  */
        #define Qg_DM_OD_HI           (0x05u) /**< \brief Open Drain, Drives High */
        #define Qg_DM_STRONG          (0x06u) /**< \brief Strong Drive            */
        #define Qg_DM_RES_UPDWN       (0x07u) /**< \brief Resistive Pull Up/Down  */
        /** @} driveMode */
    /** @} group_constants */
#endif

/* Digital Port Constants */
#define Qg_MASK               Qg__MASK
#define Qg_SHIFT              Qg__SHIFT
#define Qg_WIDTH              1u

/**
* \addtogroup group_constants
* @{
*/
    /** \addtogroup intrMode Interrupt constants
     * \brief Constants to be passed as "mode" parameter in Qg_SetInterruptMode() function.
     *  @{
     */
        #define Qg_INTR_NONE      ((uint16)(0x0000u)) /**< \brief Disabled             */
        #define Qg_INTR_RISING    ((uint16)(0x5555u)) /**< \brief Rising edge trigger  */
        #define Qg_INTR_FALLING   ((uint16)(0xaaaau)) /**< \brief Falling edge trigger */
        #define Qg_INTR_BOTH      ((uint16)(0xffffu)) /**< \brief Both edge trigger    */
    /** @} intrMode */
/** @} group_constants */

/* SIO LPM definition */
#if defined(Qg__SIO)
    #define Qg_SIO_LPM_MASK       (0x03u)
#endif

/* USBIO definitions */
#if !defined(Qg__PC) && (CY_PSOC4_4200L)
    #define Qg_USBIO_ENABLE               ((uint32)0x80000000u)
    #define Qg_USBIO_DISABLE              ((uint32)(~Qg_USBIO_ENABLE))
    #define Qg_USBIO_SUSPEND_SHIFT        CYFLD_USBDEVv2_USB_SUSPEND__OFFSET
    #define Qg_USBIO_SUSPEND_DEL_SHIFT    CYFLD_USBDEVv2_USB_SUSPEND_DEL__OFFSET
    #define Qg_USBIO_ENTER_SLEEP          ((uint32)((1u << Qg_USBIO_SUSPEND_SHIFT) \
                                                        | (1u << Qg_USBIO_SUSPEND_DEL_SHIFT)))
    #define Qg_USBIO_EXIT_SLEEP_PH1       ((uint32)~((uint32)(1u << Qg_USBIO_SUSPEND_SHIFT)))
    #define Qg_USBIO_EXIT_SLEEP_PH2       ((uint32)~((uint32)(1u << Qg_USBIO_SUSPEND_DEL_SHIFT)))
    #define Qg_USBIO_CR1_OFF              ((uint32)0xfffffffeu)
#endif


/***************************************
*             Registers        
***************************************/
/* Main Port Registers */
#if defined(Qg__PC)
    /* Port Configuration */
    #define Qg_PC                 (* (reg32 *) Qg__PC)
#endif
/* Pin State */
#define Qg_PS                     (* (reg32 *) Qg__PS)
/* Data Register */
#define Qg_DR                     (* (reg32 *) Qg__DR)
/* Input Buffer Disable Override */
#define Qg_INP_DIS                (* (reg32 *) Qg__PC2)

/* Interrupt configuration Registers */
#define Qg_INTCFG                 (* (reg32 *) Qg__INTCFG)
#define Qg_INTSTAT                (* (reg32 *) Qg__INTSTAT)

/* "Interrupt cause" register for Combined Port Interrupt (AllPortInt) in GSRef component */
#if defined (CYREG_GPIO_INTR_CAUSE)
    #define Qg_INTR_CAUSE         (* (reg32 *) CYREG_GPIO_INTR_CAUSE)
#endif

/* SIO register */
#if defined(Qg__SIO)
    #define Qg_SIO_REG            (* (reg32 *) Qg__SIO)
#endif /* (Qg__SIO_CFG) */

/* USBIO registers */
#if !defined(Qg__PC) && (CY_PSOC4_4200L)
    #define Qg_USB_POWER_REG       (* (reg32 *) CYREG_USBDEVv2_USB_POWER_CTRL)
    #define Qg_CR1_REG             (* (reg32 *) CYREG_USBDEVv2_CR1)
    #define Qg_USBIO_CTRL_REG      (* (reg32 *) CYREG_USBDEVv2_USB_USBIO_CTRL)
#endif    
    
    
/***************************************
* The following code is DEPRECATED and 
* must not be used in new designs.
***************************************/
/**
* \addtogroup group_deprecated
* @{
*/
#define Qg_DRIVE_MODE_SHIFT       (0x00u)
#define Qg_DRIVE_MODE_MASK        (0x07u << Qg_DRIVE_MODE_SHIFT)
/** @} deprecated */

#endif /* End Pins Qg_H */


/* [] END OF FILE */
