/*******************************************************************************
* File Name: SER.h  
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

#if !defined(CY_PINS_SER_H) /* Pins SER_H */
#define CY_PINS_SER_H

#include "cytypes.h"
#include "cyfitter.h"
#include "SER_aliases.h"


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
} SER_BACKUP_STRUCT;

/** @} structures */


/***************************************
*        Function Prototypes             
***************************************/
/**
* \addtogroup group_general
* @{
*/
uint8   SER_Read(void);
void    SER_Write(uint8 value);
uint8   SER_ReadDataReg(void);
#if defined(SER__PC) || (CY_PSOC4_4200L) 
    void    SER_SetDriveMode(uint8 mode);
#endif
void    SER_SetInterruptMode(uint16 position, uint16 mode);
uint8   SER_ClearInterrupt(void);
/** @} general */

/**
* \addtogroup group_power
* @{
*/
void SER_Sleep(void); 
void SER_Wakeup(void);
/** @} power */


/***************************************
*           API Constants        
***************************************/
#if defined(SER__PC) || (CY_PSOC4_4200L) 
    /* Drive Modes */
    #define SER_DRIVE_MODE_BITS        (3)
    #define SER_DRIVE_MODE_IND_MASK    (0xFFFFFFFFu >> (32 - SER_DRIVE_MODE_BITS))

    /**
    * \addtogroup group_constants
    * @{
    */
        /** \addtogroup driveMode Drive mode constants
         * \brief Constants to be passed as "mode" parameter in the SER_SetDriveMode() function.
         *  @{
         */
        #define SER_DM_ALG_HIZ         (0x00u) /**< \brief High Impedance Analog   */
        #define SER_DM_DIG_HIZ         (0x01u) /**< \brief High Impedance Digital  */
        #define SER_DM_RES_UP          (0x02u) /**< \brief Resistive Pull Up       */
        #define SER_DM_RES_DWN         (0x03u) /**< \brief Resistive Pull Down     */
        #define SER_DM_OD_LO           (0x04u) /**< \brief Open Drain, Drives Low  */
        #define SER_DM_OD_HI           (0x05u) /**< \brief Open Drain, Drives High */
        #define SER_DM_STRONG          (0x06u) /**< \brief Strong Drive            */
        #define SER_DM_RES_UPDWN       (0x07u) /**< \brief Resistive Pull Up/Down  */
        /** @} driveMode */
    /** @} group_constants */
#endif

/* Digital Port Constants */
#define SER_MASK               SER__MASK
#define SER_SHIFT              SER__SHIFT
#define SER_WIDTH              1u

/**
* \addtogroup group_constants
* @{
*/
    /** \addtogroup intrMode Interrupt constants
     * \brief Constants to be passed as "mode" parameter in SER_SetInterruptMode() function.
     *  @{
     */
        #define SER_INTR_NONE      ((uint16)(0x0000u)) /**< \brief Disabled             */
        #define SER_INTR_RISING    ((uint16)(0x5555u)) /**< \brief Rising edge trigger  */
        #define SER_INTR_FALLING   ((uint16)(0xaaaau)) /**< \brief Falling edge trigger */
        #define SER_INTR_BOTH      ((uint16)(0xffffu)) /**< \brief Both edge trigger    */
    /** @} intrMode */
/** @} group_constants */

/* SIO LPM definition */
#if defined(SER__SIO)
    #define SER_SIO_LPM_MASK       (0x03u)
#endif

/* USBIO definitions */
#if !defined(SER__PC) && (CY_PSOC4_4200L)
    #define SER_USBIO_ENABLE               ((uint32)0x80000000u)
    #define SER_USBIO_DISABLE              ((uint32)(~SER_USBIO_ENABLE))
    #define SER_USBIO_SUSPEND_SHIFT        CYFLD_USBDEVv2_USB_SUSPEND__OFFSET
    #define SER_USBIO_SUSPEND_DEL_SHIFT    CYFLD_USBDEVv2_USB_SUSPEND_DEL__OFFSET
    #define SER_USBIO_ENTER_SLEEP          ((uint32)((1u << SER_USBIO_SUSPEND_SHIFT) \
                                                        | (1u << SER_USBIO_SUSPEND_DEL_SHIFT)))
    #define SER_USBIO_EXIT_SLEEP_PH1       ((uint32)~((uint32)(1u << SER_USBIO_SUSPEND_SHIFT)))
    #define SER_USBIO_EXIT_SLEEP_PH2       ((uint32)~((uint32)(1u << SER_USBIO_SUSPEND_DEL_SHIFT)))
    #define SER_USBIO_CR1_OFF              ((uint32)0xfffffffeu)
#endif


/***************************************
*             Registers        
***************************************/
/* Main Port Registers */
#if defined(SER__PC)
    /* Port Configuration */
    #define SER_PC                 (* (reg32 *) SER__PC)
#endif
/* Pin State */
#define SER_PS                     (* (reg32 *) SER__PS)
/* Data Register */
#define SER_DR                     (* (reg32 *) SER__DR)
/* Input Buffer Disable Override */
#define SER_INP_DIS                (* (reg32 *) SER__PC2)

/* Interrupt configuration Registers */
#define SER_INTCFG                 (* (reg32 *) SER__INTCFG)
#define SER_INTSTAT                (* (reg32 *) SER__INTSTAT)

/* "Interrupt cause" register for Combined Port Interrupt (AllPortInt) in GSRef component */
#if defined (CYREG_GPIO_INTR_CAUSE)
    #define SER_INTR_CAUSE         (* (reg32 *) CYREG_GPIO_INTR_CAUSE)
#endif

/* SIO register */
#if defined(SER__SIO)
    #define SER_SIO_REG            (* (reg32 *) SER__SIO)
#endif /* (SER__SIO_CFG) */

/* USBIO registers */
#if !defined(SER__PC) && (CY_PSOC4_4200L)
    #define SER_USB_POWER_REG       (* (reg32 *) CYREG_USBDEVv2_USB_POWER_CTRL)
    #define SER_CR1_REG             (* (reg32 *) CYREG_USBDEVv2_CR1)
    #define SER_USBIO_CTRL_REG      (* (reg32 *) CYREG_USBDEVv2_USB_USBIO_CTRL)
#endif    
    
    
/***************************************
* The following code is DEPRECATED and 
* must not be used in new designs.
***************************************/
/**
* \addtogroup group_deprecated
* @{
*/
#define SER_DRIVE_MODE_SHIFT       (0x00u)
#define SER_DRIVE_MODE_MASK        (0x07u << SER_DRIVE_MODE_SHIFT)
/** @} deprecated */

#endif /* End Pins SER_H */


/* [] END OF FILE */
