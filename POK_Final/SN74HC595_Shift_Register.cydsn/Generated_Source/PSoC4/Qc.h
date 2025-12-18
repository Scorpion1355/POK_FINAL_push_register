/*******************************************************************************
* File Name: Qc.h  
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

#if !defined(CY_PINS_Qc_H) /* Pins Qc_H */
#define CY_PINS_Qc_H

#include "cytypes.h"
#include "cyfitter.h"
#include "Qc_aliases.h"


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
} Qc_BACKUP_STRUCT;

/** @} structures */


/***************************************
*        Function Prototypes             
***************************************/
/**
* \addtogroup group_general
* @{
*/
uint8   Qc_Read(void);
void    Qc_Write(uint8 value);
uint8   Qc_ReadDataReg(void);
#if defined(Qc__PC) || (CY_PSOC4_4200L) 
    void    Qc_SetDriveMode(uint8 mode);
#endif
void    Qc_SetInterruptMode(uint16 position, uint16 mode);
uint8   Qc_ClearInterrupt(void);
/** @} general */

/**
* \addtogroup group_power
* @{
*/
void Qc_Sleep(void); 
void Qc_Wakeup(void);
/** @} power */


/***************************************
*           API Constants        
***************************************/
#if defined(Qc__PC) || (CY_PSOC4_4200L) 
    /* Drive Modes */
    #define Qc_DRIVE_MODE_BITS        (3)
    #define Qc_DRIVE_MODE_IND_MASK    (0xFFFFFFFFu >> (32 - Qc_DRIVE_MODE_BITS))

    /**
    * \addtogroup group_constants
    * @{
    */
        /** \addtogroup driveMode Drive mode constants
         * \brief Constants to be passed as "mode" parameter in the Qc_SetDriveMode() function.
         *  @{
         */
        #define Qc_DM_ALG_HIZ         (0x00u) /**< \brief High Impedance Analog   */
        #define Qc_DM_DIG_HIZ         (0x01u) /**< \brief High Impedance Digital  */
        #define Qc_DM_RES_UP          (0x02u) /**< \brief Resistive Pull Up       */
        #define Qc_DM_RES_DWN         (0x03u) /**< \brief Resistive Pull Down     */
        #define Qc_DM_OD_LO           (0x04u) /**< \brief Open Drain, Drives Low  */
        #define Qc_DM_OD_HI           (0x05u) /**< \brief Open Drain, Drives High */
        #define Qc_DM_STRONG          (0x06u) /**< \brief Strong Drive            */
        #define Qc_DM_RES_UPDWN       (0x07u) /**< \brief Resistive Pull Up/Down  */
        /** @} driveMode */
    /** @} group_constants */
#endif

/* Digital Port Constants */
#define Qc_MASK               Qc__MASK
#define Qc_SHIFT              Qc__SHIFT
#define Qc_WIDTH              1u

/**
* \addtogroup group_constants
* @{
*/
    /** \addtogroup intrMode Interrupt constants
     * \brief Constants to be passed as "mode" parameter in Qc_SetInterruptMode() function.
     *  @{
     */
        #define Qc_INTR_NONE      ((uint16)(0x0000u)) /**< \brief Disabled             */
        #define Qc_INTR_RISING    ((uint16)(0x5555u)) /**< \brief Rising edge trigger  */
        #define Qc_INTR_FALLING   ((uint16)(0xaaaau)) /**< \brief Falling edge trigger */
        #define Qc_INTR_BOTH      ((uint16)(0xffffu)) /**< \brief Both edge trigger    */
    /** @} intrMode */
/** @} group_constants */

/* SIO LPM definition */
#if defined(Qc__SIO)
    #define Qc_SIO_LPM_MASK       (0x03u)
#endif

/* USBIO definitions */
#if !defined(Qc__PC) && (CY_PSOC4_4200L)
    #define Qc_USBIO_ENABLE               ((uint32)0x80000000u)
    #define Qc_USBIO_DISABLE              ((uint32)(~Qc_USBIO_ENABLE))
    #define Qc_USBIO_SUSPEND_SHIFT        CYFLD_USBDEVv2_USB_SUSPEND__OFFSET
    #define Qc_USBIO_SUSPEND_DEL_SHIFT    CYFLD_USBDEVv2_USB_SUSPEND_DEL__OFFSET
    #define Qc_USBIO_ENTER_SLEEP          ((uint32)((1u << Qc_USBIO_SUSPEND_SHIFT) \
                                                        | (1u << Qc_USBIO_SUSPEND_DEL_SHIFT)))
    #define Qc_USBIO_EXIT_SLEEP_PH1       ((uint32)~((uint32)(1u << Qc_USBIO_SUSPEND_SHIFT)))
    #define Qc_USBIO_EXIT_SLEEP_PH2       ((uint32)~((uint32)(1u << Qc_USBIO_SUSPEND_DEL_SHIFT)))
    #define Qc_USBIO_CR1_OFF              ((uint32)0xfffffffeu)
#endif


/***************************************
*             Registers        
***************************************/
/* Main Port Registers */
#if defined(Qc__PC)
    /* Port Configuration */
    #define Qc_PC                 (* (reg32 *) Qc__PC)
#endif
/* Pin State */
#define Qc_PS                     (* (reg32 *) Qc__PS)
/* Data Register */
#define Qc_DR                     (* (reg32 *) Qc__DR)
/* Input Buffer Disable Override */
#define Qc_INP_DIS                (* (reg32 *) Qc__PC2)

/* Interrupt configuration Registers */
#define Qc_INTCFG                 (* (reg32 *) Qc__INTCFG)
#define Qc_INTSTAT                (* (reg32 *) Qc__INTSTAT)

/* "Interrupt cause" register for Combined Port Interrupt (AllPortInt) in GSRef component */
#if defined (CYREG_GPIO_INTR_CAUSE)
    #define Qc_INTR_CAUSE         (* (reg32 *) CYREG_GPIO_INTR_CAUSE)
#endif

/* SIO register */
#if defined(Qc__SIO)
    #define Qc_SIO_REG            (* (reg32 *) Qc__SIO)
#endif /* (Qc__SIO_CFG) */

/* USBIO registers */
#if !defined(Qc__PC) && (CY_PSOC4_4200L)
    #define Qc_USB_POWER_REG       (* (reg32 *) CYREG_USBDEVv2_USB_POWER_CTRL)
    #define Qc_CR1_REG             (* (reg32 *) CYREG_USBDEVv2_CR1)
    #define Qc_USBIO_CTRL_REG      (* (reg32 *) CYREG_USBDEVv2_USB_USBIO_CTRL)
#endif    
    
    
/***************************************
* The following code is DEPRECATED and 
* must not be used in new designs.
***************************************/
/**
* \addtogroup group_deprecated
* @{
*/
#define Qc_DRIVE_MODE_SHIFT       (0x00u)
#define Qc_DRIVE_MODE_MASK        (0x07u << Qc_DRIVE_MODE_SHIFT)
/** @} deprecated */

#endif /* End Pins Qc_H */


/* [] END OF FILE */
