/*******************************************************************************
* File Name: Qg.h  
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

#if !defined(CY_PINS_Qg_ALIASES_H) /* Pins Qg_ALIASES_H */
#define CY_PINS_Qg_ALIASES_H

#include "cytypes.h"
#include "cyfitter.h"
#include "cypins.h"


/***************************************
*              Constants        
***************************************/
#define Qg_0			(Qg__0__PC)
#define Qg_0_PS		(Qg__0__PS)
#define Qg_0_PC		(Qg__0__PC)
#define Qg_0_DR		(Qg__0__DR)
#define Qg_0_SHIFT	(Qg__0__SHIFT)
#define Qg_0_INTR	((uint16)((uint16)0x0003u << (Qg__0__SHIFT*2u)))

#define Qg_INTR_ALL	 ((uint16)(Qg_0_INTR))


#endif /* End Pins Qg_ALIASES_H */


/* [] END OF FILE */
