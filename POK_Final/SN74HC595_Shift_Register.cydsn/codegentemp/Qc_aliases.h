/*******************************************************************************
* File Name: Qc.h  
* Version 2.20
*
* Description:
*  This file contains the Alias definitions for Per-Pin APIs in cypins.h. 
*  Information on using these APIs can be found in the System Reference Guide.
*
* Note:
*
********************************************************************************
* Copyright 2008-2015, Cypress Semiconductor Corporation.  All rights reserved.
* You may use this file only in accordance with the license, terms, conditions, 
* disclaimers, and limitations in the end user license agreement accompanying 
* the software package with which this file was provided.
*******************************************************************************/

#if !defined(CY_PINS_Qc_ALIASES_H) /* Pins Qc_ALIASES_H */
#define CY_PINS_Qc_ALIASES_H

#include "cytypes.h"
#include "cyfitter.h"
#include "cypins.h"


/***************************************
*              Constants        
***************************************/
#define Qc_0			(Qc__0__PC)
#define Qc_0_PS		(Qc__0__PS)
#define Qc_0_PC		(Qc__0__PC)
#define Qc_0_DR		(Qc__0__DR)
#define Qc_0_SHIFT	(Qc__0__SHIFT)
#define Qc_0_INTR	((uint16)((uint16)0x0003u << (Qc__0__SHIFT*2u)))

#define Qc_INTR_ALL	 ((uint16)(Qc_0_INTR))


#endif /* End Pins Qc_ALIASES_H */


/* [] END OF FILE */
