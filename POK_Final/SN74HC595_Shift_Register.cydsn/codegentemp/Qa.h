/*******************************************************************************
* File Name: Qa.h  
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

#if !defined(CY_PINS_Qa_H) /* Pins Qa_H */
#define CY_PINS_Qa_H

#include "cytypes.h"
#include "cyfitter.h"
#include "Qa_aliases.h"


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
} Qa_BACKUP_STRUCT;

/** @} structures */


/***************************************
*        Function Prototypes             
***************************************/
/**
* \addtogroup group_general
* @{
*/
uint8   Qa_Read(void);
void    Qa_Write(uint8 value);
uint8   Qa_ReadDataReg(void);
#if defined(Qa__PC) || (CY_PSOC4_4200L) 
    void    Qa_SetDriveMode(uint8 mode);
#endif
void    Qa_SetInterruptMode(uint16 position, uint16 mode);
uint8   Qa_ClearInterrupt(void);
/** @} general */

/**
* \addtogroup group_power
* @{
*/
void Qa_Sleep(void); 
void Qa_Wakeup(void);
/** @} power */


/***************************************
*           API Constants        
***************************************/
#if defined(Qa__PC) || (CY_PSOC4_4200L) 
    /* Drive Modes */
    #define Qa_DRIVE_MODE_BITS        (3)
    #define Qa_DRIVE_MODE_IND_MASK    (0xFFFFFFFFu >> (32 - Qa_DRIVE_MODE_BITS))

    /**
    * \addtogroup group_constants
    * @{
    */
        /** \addtogroup driveMode Drive mode constants
         * \brief Constants to be passed as "mode" parameter in the Qa_SetDriveMode() function.
         *  @{
         */
        #define Qa_DM_ALG_HIZ         (0x00u) /**< \brief High Impedance Analog   */
        #define Qa_DM_DIG_HIZ         (0x01u) /**< \brief High Impedance Digital  */
        #define Qa_DM_RES_UP          (0x02u) /**< \brief Resistive Pull Up       */
        #define Qa_DM_RES_DWN         (0x03u) /**< \brief Resistive Pull Down     */
        #define Qa_DM_OD_LO           (0x04u) /**< \brief Open Drain, Drives Low  */
        #define Qa_DM_OD_HI           (0x05u) /**< \brief Open Drain, Drives High */
        #define Qa_DM_STRONG          (0x06u) /**< \brief Strong Drive            */
        #define Qa_DM_RES_UPDWN       (0x07u) /**< \brief Resistive Pull Up/Down  */
        /** @} driveMode */
    /** @} group_constants */
#endif

/* Digital Port Constants */
#define Qa_MASK               Qa__MASK
#define Qa_SHIFT              Qa__SHIFT
#define Qa_WIDTH              1u

/**
* \addtogroup group_constants
* @{
*/
    /** \addtogroup intrMode Interrupt constants
     * \brief Constants to be passed as "mode" parameter in Qa_SetInterruptMode() function.
     *  @{
     */
        #define Qa_INTR_NONE      ((uint16)(0x0000u)) /**< \brief Disabled             */
        #define Qa_INTR_RISING    ((uint16)(0x5555u)) /**< \brief Rising edge trigger  */
        #define Qa_INTR_FALLING   ((uint16)(0xaaaau)) /**< \brief Falling edge trigger */
        #define Qa_INTR_BOTH      ((uint16)(0xffffu)) /**< \brief Both edge trigger    */
    /** @} intrMode */
/** @} group_constants */

/* SIO LPM definition */
#if defined(Qa__SIO)
    #define Qa_SIO_LPM_MASK       (0x03u)
#endif

/* USBIO definitions */
#if !defined(Qa__PC) && (CY_PSOC4_4200L)
    #define Qa_USBIO_ENABLE               ((uint32)0x80000000u)
    #define Qa_USBIO_DISABLE              ((uint32)(~Qa_USBIO_ENABLE))
    #define Qa_USBIO_SUSPEND_SHIFT        CYFLD_USBDEVv2_USB_SUSPEND__OFFSET
    #define Qa_USBIO_SUSPEND_DEL_SHIFT    CYFLD_USBDEVv2_USB_SUSPEND_DEL__OFFSET
    #define Qa_USBIO_ENTER_SLEEP          ((uint32)((1u << Qa_USBIO_SUSPEND_SHIFT) \
                                                        | (1u << Qa_USBIO_SUSPEND_DEL_SHIFT)))
    #define Qa_USBIO_EXIT_SLEEP_PH1       ((uint32)~((uint32)(1u << Qa_USBIO_SUSPEND_SHIFT)))
    #define Qa_USBIO_EXIT_SLEEP_PH2       ((uint32)~((uint32)(1u << Qa_USBIO_SUSPEND_DEL_SHIFT)))
    #define Qa_USBIO_CR1_OFF              ((uint32)0xfffffffeu)
#endif


/***************************************
*             Registers        
***************************************/
/* Main Port Registers */
#if defined(Qa__PC)
    /* Port Configuration */
    #define Qa_PC                 (* (reg32 *) Qa__PC)
#endif
/* Pin State */
#define Qa_PS                     (* (reg32 *) Qa__PS)
/* Data Register */
#define Qa_DR                     (* (reg32 *) Qa__DR)
/* Input Buffer Disable Override */
#define Qa_INP_DIS                (* (reg32 *) Qa__PC2)

/* Interrupt configuration Registers */
#define Qa_INTCFG                 (* (reg32 *) Qa__INTCFG)
#define Qa_INTSTAT                (* (reg32 *) Qa__INTSTAT)

/* "Interrupt cause" register for Combined Port Interrupt (AllPortInt) in GSRef component */
#if defined (CYREG_GPIO_INTR_CAUSE)
    #define Qa_INTR_CAUSE         (* (reg32 *) CYREG_GPIO_INTR_CAUSE)
#endif

/* SIO register */
#if defined(Qa__SIO)
    #define Qa_SIO_REG            (* (reg32 *) Qa__SIO)
#endif /* (Qa__SIO_CFG) */

/* USBIO registers */
#if !defined(Qa__PC) && (CY_PSOC4_4200L)
    #define Qa_USB_POWER_REG       (* (reg32 *) CYREG_USBDEVv2_USB_POWER_CTRL)
    #define Qa_CR1_REG             (* (reg32 *) CYREG_USBDEVv2_CR1)
    #define Qa_USBIO_CTRL_REG      (* (reg32 *) CYREG_USBDEVv2_USB_USBIO_CTRL)
#endif    
    
    
/***************************************
* The following code is DEPRECATED and 
* must not be used in new designs.
***************************************/
/**
* \addtogroup group_deprecated
* @{
*/
#define Qa_DRIVE_MODE_SHIFT       (0x00u)
#define Qa_DRIVE_MODE_MASK        (0x07u << Qa_DRIVE_MODE_SHIFT)
/** @} deprecated */

#endif /* End Pins Qa_H */


/* [] END OF FILE */
