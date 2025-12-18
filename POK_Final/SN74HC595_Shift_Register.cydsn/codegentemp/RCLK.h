/*******************************************************************************
* File Name: RCLK.h  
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

#if !defined(CY_PINS_RCLK_H) /* Pins RCLK_H */
#define CY_PINS_RCLK_H

#include "cytypes.h"
#include "cyfitter.h"
#include "RCLK_aliases.h"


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
} RCLK_BACKUP_STRUCT;

/** @} structures */


/***************************************
*        Function Prototypes             
***************************************/
/**
* \addtogroup group_general
* @{
*/
uint8   RCLK_Read(void);
void    RCLK_Write(uint8 value);
uint8   RCLK_ReadDataReg(void);
#if defined(RCLK__PC) || (CY_PSOC4_4200L) 
    void    RCLK_SetDriveMode(uint8 mode);
#endif
void    RCLK_SetInterruptMode(uint16 position, uint16 mode);
uint8   RCLK_ClearInterrupt(void);
/** @} general */

/**
* \addtogroup group_power
* @{
*/
void RCLK_Sleep(void); 
void RCLK_Wakeup(void);
/** @} power */


/***************************************
*           API Constants        
***************************************/
#if defined(RCLK__PC) || (CY_PSOC4_4200L) 
    /* Drive Modes */
    #define RCLK_DRIVE_MODE_BITS        (3)
    #define RCLK_DRIVE_MODE_IND_MASK    (0xFFFFFFFFu >> (32 - RCLK_DRIVE_MODE_BITS))

    /**
    * \addtogroup group_constants
    * @{
    */
        /** \addtogroup driveMode Drive mode constants
         * \brief Constants to be passed as "mode" parameter in the RCLK_SetDriveMode() function.
         *  @{
         */
        #define RCLK_DM_ALG_HIZ         (0x00u) /**< \brief High Impedance Analog   */
        #define RCLK_DM_DIG_HIZ         (0x01u) /**< \brief High Impedance Digital  */
        #define RCLK_DM_RES_UP          (0x02u) /**< \brief Resistive Pull Up       */
        #define RCLK_DM_RES_DWN         (0x03u) /**< \brief Resistive Pull Down     */
        #define RCLK_DM_OD_LO           (0x04u) /**< \brief Open Drain, Drives Low  */
        #define RCLK_DM_OD_HI           (0x05u) /**< \brief Open Drain, Drives High */
        #define RCLK_DM_STRONG          (0x06u) /**< \brief Strong Drive            */
        #define RCLK_DM_RES_UPDWN       (0x07u) /**< \brief Resistive Pull Up/Down  */
        /** @} driveMode */
    /** @} group_constants */
#endif

/* Digital Port Constants */
#define RCLK_MASK               RCLK__MASK
#define RCLK_SHIFT              RCLK__SHIFT
#define RCLK_WIDTH              1u

/**
* \addtogroup group_constants
* @{
*/
    /** \addtogroup intrMode Interrupt constants
     * \brief Constants to be passed as "mode" parameter in RCLK_SetInterruptMode() function.
     *  @{
     */
        #define RCLK_INTR_NONE      ((uint16)(0x0000u)) /**< \brief Disabled             */
        #define RCLK_INTR_RISING    ((uint16)(0x5555u)) /**< \brief Rising edge trigger  */
        #define RCLK_INTR_FALLING   ((uint16)(0xaaaau)) /**< \brief Falling edge trigger */
        #define RCLK_INTR_BOTH      ((uint16)(0xffffu)) /**< \brief Both edge trigger    */
    /** @} intrMode */
/** @} group_constants */

/* SIO LPM definition */
#if defined(RCLK__SIO)
    #define RCLK_SIO_LPM_MASK       (0x03u)
#endif

/* USBIO definitions */
#if !defined(RCLK__PC) && (CY_PSOC4_4200L)
    #define RCLK_USBIO_ENABLE               ((uint32)0x80000000u)
    #define RCLK_USBIO_DISABLE              ((uint32)(~RCLK_USBIO_ENABLE))
    #define RCLK_USBIO_SUSPEND_SHIFT        CYFLD_USBDEVv2_USB_SUSPEND__OFFSET
    #define RCLK_USBIO_SUSPEND_DEL_SHIFT    CYFLD_USBDEVv2_USB_SUSPEND_DEL__OFFSET
    #define RCLK_USBIO_ENTER_SLEEP          ((uint32)((1u << RCLK_USBIO_SUSPEND_SHIFT) \
                                                        | (1u << RCLK_USBIO_SUSPEND_DEL_SHIFT)))
    #define RCLK_USBIO_EXIT_SLEEP_PH1       ((uint32)~((uint32)(1u << RCLK_USBIO_SUSPEND_SHIFT)))
    #define RCLK_USBIO_EXIT_SLEEP_PH2       ((uint32)~((uint32)(1u << RCLK_USBIO_SUSPEND_DEL_SHIFT)))
    #define RCLK_USBIO_CR1_OFF              ((uint32)0xfffffffeu)
#endif


/***************************************
*             Registers        
***************************************/
/* Main Port Registers */
#if defined(RCLK__PC)
    /* Port Configuration */
    #define RCLK_PC                 (* (reg32 *) RCLK__PC)
#endif
/* Pin State */
#define RCLK_PS                     (* (reg32 *) RCLK__PS)
/* Data Register */
#define RCLK_DR                     (* (reg32 *) RCLK__DR)
/* Input Buffer Disable Override */
#define RCLK_INP_DIS                (* (reg32 *) RCLK__PC2)

/* Interrupt configuration Registers */
#define RCLK_INTCFG                 (* (reg32 *) RCLK__INTCFG)
#define RCLK_INTSTAT                (* (reg32 *) RCLK__INTSTAT)

/* "Interrupt cause" register for Combined Port Interrupt (AllPortInt) in GSRef component */
#if defined (CYREG_GPIO_INTR_CAUSE)
    #define RCLK_INTR_CAUSE         (* (reg32 *) CYREG_GPIO_INTR_CAUSE)
#endif

/* SIO register */
#if defined(RCLK__SIO)
    #define RCLK_SIO_REG            (* (reg32 *) RCLK__SIO)
#endif /* (RCLK__SIO_CFG) */

/* USBIO registers */
#if !defined(RCLK__PC) && (CY_PSOC4_4200L)
    #define RCLK_USB_POWER_REG       (* (reg32 *) CYREG_USBDEVv2_USB_POWER_CTRL)
    #define RCLK_CR1_REG             (* (reg32 *) CYREG_USBDEVv2_CR1)
    #define RCLK_USBIO_CTRL_REG      (* (reg32 *) CYREG_USBDEVv2_USB_USBIO_CTRL)
#endif    
    
    
/***************************************
* The following code is DEPRECATED and 
* must not be used in new designs.
***************************************/
/**
* \addtogroup group_deprecated
* @{
*/
#define RCLK_DRIVE_MODE_SHIFT       (0x00u)
#define RCLK_DRIVE_MODE_MASK        (0x07u << RCLK_DRIVE_MODE_SHIFT)
/** @} deprecated */

#endif /* End Pins RCLK_H */


/* [] END OF FILE */
