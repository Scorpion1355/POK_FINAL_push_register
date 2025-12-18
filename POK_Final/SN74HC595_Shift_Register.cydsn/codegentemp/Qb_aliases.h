/*******************************************************************************
* File Name: Qb.h  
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

#if !defined(CY_PINS_Qb_ALIASES_H) /* Pins Qb_ALIASES_H */
#define CY_PINS_Qb_ALIASES_H

#include "cytypes.h"
#include "cyfitter.h"
#include "cypins.h"


/***************************************
*              Constants        
***************************************/
#define Qb_0			(Qb__0__PC)
#define Qb_0_PS		(Qb__0__PS)
#define Qb_0_PC		(Qb__0__PC)
#define Qb_0_DR		(Qb__0__DR)
#define Qb_0_SHIFT	(Qb__0__SHIFT)
#define Qb_0_INTR	((uint16)((uint16)0x0003u << (Qb__0__SHIFT*2u)))

#define Qb_INTR_ALL	 ((uint16)(Qb_0_INTR))


#endif /* End Pins Qb_ALIASES_H */


/* [] END OF FILE */
