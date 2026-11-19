// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.GlyphTools
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs
public static class GlyphTools // TypeDefIndex: 1384
{
	// Methods

	// RVA: 0x5DF650 Offset: 0x5DEA50 VA: 0x1805DF650
	public static bool TryGetActionElementMaps(int playerId, int actionId, AxisRange actionRange, ControllerElementGlyphSelectorOptions options, List<ActionElementMap> workingActionElementMaps, out ActionElementMap aemResult1, out ActionElementMap aemResult2)
	{
		// Ghidra: bool Rewired_Glyphs_GlyphTools__TryGetActionElementMaps(int32_t playerId, int32_t actionId, int32_t actionRange, Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *options, System_Collections_Generic_List_ActionElementMap__o *workingActionElementMaps, Rewired_ActionElementMap_o **aemResult1, Rewired_ActionElementMap_o **aemResult2, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		Rewired_Player_ControllerHelper_o *pRVar3;
		Rewired_Player_ControllerHelper_MapHelper_o *pRVar4;
		code *pcVar5;
		Rewired_ActionElementMap_o **aemResult1_00;
		Rewired_ActionElementMap_o **aemResult2_00;
		char cVar6;
		bool bVar7;
		undefined uVar8;
		int32_t iVar9;
		Rewired_ReInput_MappingHelper_o *this;
		Rewired_InputAction_o *action;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		Rewired_Mouse_o *__this_01;
		Rewired_ReInput_ControllerHelper_o *pRVar10;
		Rewired_Keyboard_o *__this_02;
		Rewired_Mouse_o *pRVar11;
		ulonglong uVar12;
		uint uVar13;
		int32_t aiStack_48 [4];

		aemResult1_00 = aemResult1;
		if (DAT_183442cbf == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_Clear__);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cbf = '\x01';
			aemResult1_00 = aemResult1;
		}
		aiStack_48[0] = 0;
		*aemResult1_00 = (Rewired_ActionElementMap_o *)0x0;
		aemResult1 = aemResult1_00;
		thunk_FUN_180331db0(aemResult1_00,0);
		aemResult2_00 = aemResult2;
		*aemResult2 = (Rewired_ActionElementMap_o *)0x0;
		thunk_FUN_180331db0(aemResult2,0);
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (((Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) || (options == (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)0x0)) || (workingActionElementMaps == (System_Collections_Generic_List_ActionElementMap__o *)0x0)) goto LAB_1805dfca3;
		this = Rewired_ReInput__get_mapping();
		if (this == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805dfcc0;
		action = Rewired_ReInput_MappingHelper__GetAction(this,actionId);
		if (action == (Rewired_InputAction_o *)0x0) goto LAB_1805dfca3;
		aemResult2 = (Rewired_ActionElementMap_o **)action;
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805dfcc0;
		player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
		if (player == (Rewired_Player_o *)0x0) goto LAB_1805dfca3;
		pRVar3 = player->controllers;
		if (pRVar3 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
		__this_01 = (Rewired_Mouse_o *)Rewired_Player_ControllerHelper__GetLastActiveController(pRVar3);
		iVar9 = workingActionElementMaps->_size;
		piVar1 = &workingActionElementMaps->_version;
		*piVar1 = *piVar1 + 1;
		workingActionElementMaps->_size = 0;
		if (0 < iVar9) {
			System_Array__Clear((System_Array_o *)workingActionElementMaps->_items,0,iVar9);
		}
		if ((options->_useLastActiveController == false) || (__this_01 == (Rewired_Mouse_o *)0x0)) {
	LAB_1805dfb30:
			uVar13 = 0;
			uVar12 = 0;
			while( true ) {
				cVar6 = options->TryGetControllerTypeOrder(uVar12,aiStack_48) /*virtual slot 4*/;
				iVar9 = aiStack_48[0];
				if (cVar6 == '\0') break;
				if (DAT_183442cc5 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
					DAT_183442cc5 = '\x01';
				}
				pRVar3 = player->controllers;
				iVar2 = workingActionElementMaps->_size;
				if ((pRVar3 == (Rewired_Player_ControllerHelper_o *)0x0) || (pRVar4 = pRVar3->maps,pRVar4 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) goto LAB_1805dfcc0;
				Rewired_Player_ControllerHelper_MapHelper__GetElementMapsWithAction(pRVar4,iVar9,actionId,true,workingActionElementMaps);
				Rewired_Glyphs_GlyphTools__RemoveInvalidElementMaps(player,workingActionElementMaps,iVar2);
				action = (Rewired_InputAction_o *)aemResult2;
				if (0 < workingActionElementMaps->_size - iVar2) {
					bVar7 = Rewired_Glyphs_GlyphTools__TryGetActionElementMaps((Rewired_InputAction_o *)aemResult2,actionRange,workingActionElementMaps,aemResult1_00,aemResult2_00);
					if (bVar7) goto LAB_1805dfc9f;
				}
				uVar13 = uVar13 + 1;
				uVar12 = (ulonglong)uVar13;
			}
			if (DAT_183442cc6 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
				DAT_183442cc6 = '\x01';
			}
			pRVar3 = player->controllers;
			iVar2 = workingActionElementMaps->_size;
			if ((pRVar3 == (Rewired_Player_ControllerHelper_o *)0x0) || (pRVar4 = pRVar3->maps, pRVar4 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) {
	LAB_1805dfcc0:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				uVar8 = (*pcVar5)();
				return (bool)uVar8;
			}
			Rewired_Player_ControllerHelper_MapHelper__GetElementMapsWithAction(pRVar4,actionId,true,workingActionElementMaps);
			Rewired_Glyphs_GlyphTools__RemoveInvalidElementMaps(player,workingActionElementMaps,iVar2);
			if (0 < workingActionElementMaps->_size - iVar2) {
				bVar7 = Rewired_Glyphs_GlyphTools__TryGetActionElementMaps(action,actionRange,workingActionElementMaps,aemResult1_00,aemResult2_00);
				if (bVar7) goto LAB_1805dfc9f;
			}
	LAB_1805dfca3:
			bVar7 = false;
		}
		else {
			pRVar11 = (Rewired_Mouse_o *)0x0;
			iVar9 = Rewired_Controller__get_type((Rewired_Controller_o *)__this_01);
			if (iVar9 == 0) {
	LAB_1805df83b:
				aemResult1._0_4_ = 0;
				uVar13 = 0;
				uVar12 = 0;
				while (cVar6 = options->TryGetControllerTypeOrder(uVar12,&aemResult1) /*virtual slot 4*/,cVar6 != '\0') {
					if ((int)aemResult1 == 1) {
						pRVar10 = Rewired_ReInput__get_controllers();
						if (pRVar10 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
						pRVar11 = Rewired_ReInput_ControllerHelper__get_Mouse(pRVar10);
						if (pRVar11 == (Rewired_Mouse_o *)0x0) goto LAB_1805dfcc0;
						bVar7 = Rewired_Controller__get_enabled((Rewired_Controller_o *)pRVar11);
						pRVar11 = (Rewired_Mouse_o *)0x0;
						if (!bVar7) goto LAB_1805df9f9;
						pRVar3 = player->controllers;
						if (pRVar3 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
						bVar7 = Rewired_Player_ControllerHelper__get_hasMouse(pRVar3);
						if (!bVar7) goto LAB_1805df9f9;
						pRVar10 = Rewired_ReInput__get_controllers();
						if (pRVar10 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
						__this_01 = Rewired_ReInput_ControllerHelper__get_Mouse(pRVar10);
						pRVar10 = Rewired_ReInput__get_controllers();
						if (pRVar10 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
						pRVar11 = (Rewired_Mouse_o *)Rewired_ReInput_ControllerHelper__get_Keyboard(pRVar10);
						goto LAB_1805df9ed;
					}
					if ((int)aemResult1 == 0) break;
					uVar13 = uVar13 + 1;
					uVar12 = (ulonglong)uVar13;
				}
				pRVar10 = Rewired_ReInput__get_controllers();
				if (pRVar10 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
				__this_02 = Rewired_ReInput_ControllerHelper__get_Keyboard(pRVar10);
				if (__this_02 == (Rewired_Keyboard_o *)0x0) goto LAB_1805dfcc0;
				bVar7 = Rewired_Controller__get_enabled((Rewired_Controller_o *)__this_02);
				if (bVar7) {
					pRVar3 = player->controllers;
					if (pRVar3 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
					bVar7 = Rewired_Player_ControllerHelper__get_hasKeyboard(pRVar3);
					if (bVar7) {
						pRVar10 = Rewired_ReInput__get_controllers();
						if (pRVar10 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
						__this_01 = (Rewired_Mouse_o *)Rewired_ReInput_ControllerHelper__get_Keyboard(pRVar10);
						pRVar10 = Rewired_ReInput__get_controllers();
						if (pRVar10 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
						pRVar11 = Rewired_ReInput_ControllerHelper__get_Mouse(pRVar10);
	LAB_1805df9ed:
						if (__this_01 == (Rewired_Mouse_o *)0x0) goto LAB_1805dfcc0;
					}
				}
			}
			else {
				iVar9 = Rewired_Controller__get_type((Rewired_Controller_o *)__this_01);
				if (iVar9 == 1) goto LAB_1805df83b;
			}
	LAB_1805df9f9:
			iVar9 = Rewired_Controller__get_type((Rewired_Controller_o *)__this_01);
			iVar9 = Rewired_Glyphs_GlyphTools__GetElementMapsWithAction(player,iVar9,__this_01->super.super.super.id,actionId,true,workingActionElementMaps);
			if (iVar9 < 1) {
	LAB_1805dfa65:
				action = (Rewired_InputAction_o *)aemResult2;
				if (pRVar11 != (Rewired_Mouse_o *)0x0) {
					iVar9 = Rewired_Controller__get_type((Rewired_Controller_o *)pRVar11);
					iVar9 = Rewired_Glyphs_GlyphTools__GetElementMapsWithAction(player,iVar9,pRVar11->super.super.super.id,actionId,true,workingActionElementMaps);
					action = (Rewired_InputAction_o *)aemResult2;
					if (0 < iVar9) {
						bVar7 = Rewired_Glyphs_GlyphTools__TryGetActionElementMaps((Rewired_InputAction_o *)aemResult2,actionRange,workingActionElementMaps,aemResult1_00,aemResult2_00);
						if (bVar7) goto LAB_1805dfc9f;
					}
				}
				iVar9 = Rewired_Controller__get_type((Rewired_Controller_o *)__this_01);
				iVar9 = Rewired_Glyphs_GlyphTools__GetElementMapsWithAction(player,iVar9,actionId,true,workingActionElementMaps);
				if (0 < iVar9) {
					bVar7 = Rewired_Glyphs_GlyphTools__TryGetActionElementMaps(action,actionRange,workingActionElementMaps,aemResult1_00,aemResult2_00);
					if (bVar7) goto LAB_1805dfc9f;
				}
				goto LAB_1805dfb30;
			}
			bVar7 = Rewired_Glyphs_GlyphTools__TryGetActionElementMaps((Rewired_InputAction_o *)aemResult2,actionRange,workingActionElementMaps,aemResult1_00,aemResult2_00);
			if (!bVar7) goto LAB_1805dfa65;
	LAB_1805dfc9f:
			bVar7 = true;
		}
		return bVar7;
	}

	// RVA: 0x5DFCD0 Offset: 0x5DF0D0 VA: 0x1805DFCD0
	public static bool TryGetActionElementMaps(InputAction action, AxisRange actionRange, List<ActionElementMap> tempAems, out ActionElementMap aemResult1, out ActionElementMap aemResult2)
	{
		// Ghidra: bool Rewired_Glyphs_GlyphTools__TryGetActionElementMaps(Rewired_InputAction_o *action, int32_t actionRange, System_Collections_Generic_List_ActionElementMap__o *tempAems, Rewired_ActionElementMap_o **aemResult1, Rewired_ActionElementMap_o **aemResult2, MethodInfo *method)
		int iVar1;
		int iVar2;
		int iVar3;
		code *pcVar4;
		undefined uVar5;
		int32_t iVar6;
		Rewired_ActionElementMap_o *pRVar7;
		Rewired_ActionElementMap_o **ppRVar8;
		int32_t index;
		int iVar9;
		Rewired_ActionElementMap_o *pRStackX_20;
		Rewired_ActionElementMap_o *apRStack_48 [2];

		if (DAT_183442cc0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
			DAT_183442cc0 = '\x01';
		}
		iVar9 = 0;
		pRStackX_20 = (Rewired_ActionElementMap_o *)0x0;
		apRStack_48[0] = (Rewired_ActionElementMap_o *)0x0;
		*aemResult1 = (Rewired_ActionElementMap_o *)0x0;
		thunk_FUN_180331db0(aemResult1);
		*aemResult2 = (Rewired_ActionElementMap_o *)0x0;
		thunk_FUN_180331db0();
		if ((action == (Rewired_InputAction_o *)0x0) || (iVar1 = action->_type,tempAems == (System_Collections_Generic_List_ActionElementMap__o *)0x0)) {
	LAB_1805dff18:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			uVar5 = (*pcVar4)();
			return (bool)uVar5;
		}
		iVar2 = tempAems->_size;
		if (0 < iVar2) {
			do {
				index = 0;
				if ((iVar1 == 0) && (actionRange == 0)) {
					pRStackX_20 = Rewired_Glyphs_GlyphTools__FindFirstFullAxisBinding(tempAems);
					if (pRStackX_20 != (Rewired_ActionElementMap_o *)0x0) goto LAB_1805dfd98;
					if (DAT_183442cc3 == '\0') {
						FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
						FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
						DAT_183442cc3 = '\x01';
					}
					pRStackX_20 = (Rewired_ActionElementMap_o *)0x0;
					thunk_FUN_180331db0(&pRStackX_20);
					apRStack_48[0] = (Rewired_ActionElementMap_o *)0x0;
					thunk_FUN_180331db0(apRStack_48);
					iVar3 = tempAems->_size;
					if (0 < iVar3) {
						do {
							pRVar7 = (Rewired_ActionElementMap_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)tempAems,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
							if (pRVar7 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805dff18;
							if (pRVar7->_elementType == 0) {
								iVar6 = Rewired_ActionElementMap__get_axisType(pRVar7);
								if ((iVar6 != 1) && (iVar6 = Rewired_ActionElementMap__get_axisType(pRVar7),iVar6 != 0)) goto LAB_1805dfe79;
							}
							else if (pRVar7->_elementType == 1) {
	LAB_1805dfe79:
								if (pRVar7->_axisContribution == 0) {
									if (apRStack_48[0] == (Rewired_ActionElementMap_o *)0x0) {
										ppRVar8 = apRStack_48;
										apRStack_48[0] = pRVar7;
										goto LAB_1805dfeae;
									}
								}
								else if (pRStackX_20 == (Rewired_ActionElementMap_o *)0x0) {
									ppRVar8 = &pRStackX_20;
									pRStackX_20 = pRVar7;
	LAB_1805dfeae:
									thunk_FUN_180331db0(ppRVar8);
								}
							}
							index = index + 1;
						} while (index < iVar3);
					}
					if ((pRStackX_20 != (Rewired_ActionElementMap_o *)0x0) || (apRStack_48[0] != (Rewired_ActionElementMap_o *)0x0)) {
						*aemResult1 = pRStackX_20;
						thunk_FUN_180331db0(aemResult1);
						*aemResult2 = apRStack_48[0];
						aemResult1 = aemResult2;
						pRVar7 = apRStack_48[0];
						goto LAB_1805dfda1;
					}
				}
				else {
					pRStackX_20 = Rewired_Glyphs_GlyphTools__FindFirstBinding(tempAems,actionRange);
					if (pRStackX_20 != (Rewired_ActionElementMap_o *)0x0) {
	LAB_1805dfd98:
						*aemResult1 = pRStackX_20;
						pRVar7 = pRStackX_20;
	LAB_1805dfda1:
						thunk_FUN_180331db0(aemResult1,pRVar7);
						return true;
					}
				}
				iVar9 = iVar9 + 1;
			} while (iVar9 < iVar2);
		}
		return false;
	}

	// RVA: 0x5DF060 Offset: 0x5DE460 VA: 0x1805DF060
	public static ActionElementMap FindFirstFullAxisBinding(List<ActionElementMap> actionElementMaps)
	{
		// Ghidra: Rewired_ActionElementMap_o * Rewired_Glyphs_GlyphTools__FindFirstFullAxisBinding(System_Collections_Generic_List_ActionElementMap__o *actionElementMaps, MethodInfo *method )
		int iVar1;
		code *pcVar2;
		int32_t iVar3;
		Rewired_ActionElementMap_o *pRVar4;
		int32_t index;

		if (DAT_183442cc1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
			DAT_183442cc1 = '\x01';
		}
		if (actionElementMaps != (System_Collections_Generic_List_ActionElementMap__o *)0x0) {
			iVar1 = actionElementMaps->_size;
			index = 0;
			if (0 < iVar1) {
				do {
					pRVar4 = (Rewired_ActionElementMap_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)actionElementMaps,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
					if (pRVar4 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805df100;
					if ((pRVar4->_elementType == 0) && (iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4), iVar3 == 1)) {
						return pRVar4;
					}
					index = index + 1;
				} while (index < iVar1);
			}
			return (Rewired_ActionElementMap_o *)0x0;
		}
	LAB_1805df100:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pRVar4 = (Rewired_ActionElementMap_o *)(*pcVar2)();
		return pRVar4;
	}

	// RVA: 0x5DEEE0 Offset: 0x5DE2E0 VA: 0x1805DEEE0
	public static ActionElementMap FindFirstBinding(List<ActionElementMap> actionElementMaps, AxisRange actionRange)
	{
		// Ghidra: Rewired_ActionElementMap_o * Rewired_Glyphs_GlyphTools__FindFirstBinding(System_Collections_Generic_List_ActionElementMap__o *actionElementMaps, int32_t actionRange, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		int32_t iVar3;
		Rewired_ActionElementMap_o *pRVar4;
		int index;
		int index_00;
		bool bVar5;

		if (DAT_183442cc2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
			DAT_183442cc2 = '\x01';
		}
		if (actionElementMaps == (System_Collections_Generic_List_ActionElementMap__o *)0x0) {
	LAB_1805df056:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pRVar4 = (Rewired_ActionElementMap_o *)(*pcVar2)();
			return pRVar4;
		}
		if (actionElementMaps->_size != 0) {
			iVar1 = actionElementMaps->_size;
			index_00 = 0;
			index = 0;
			if (0 < iVar1) {
				do {
					pRVar4 = (Rewired_ActionElementMap_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)actionElementMaps,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
					if (actionRange == 0) {
						if (pRVar4 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805df056;
						bVar5 = pRVar4->_axisRange == 0;
	LAB_1805defd9:
						if (bVar5) {
							return pRVar4;
						}
					}
					else if (actionRange == 1) {
						if (pRVar4 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805df056;
						iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4);
						if ((iVar3 == 2) || (iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4), iVar3 == 0)) {
							bVar5 = pRVar4->_axisContribution == 0;
							goto LAB_1805defd9;
						}
					}
					else if (actionRange == 2) {
						if (pRVar4 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805df056;
						iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4);
						if ((iVar3 == 2) || (iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4), iVar3 == 0)) {
							bVar5 = pRVar4->_axisContribution == 1;
							goto LAB_1805defd9;
						}
					}
					index = index + 1;
				} while (index < iVar1);
			}
			if ((actionRange == 0) && (0 < iVar1)) {
				do {
					pRVar4 = (Rewired_ActionElementMap_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)actionElementMaps,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
					if (pRVar4 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805df056;
					iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4);
					if (((iVar3 == 2) || (iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4), iVar3 == 0)) && (pRVar4->_axisContribution == 0)) {
						return pRVar4;
					}
					index_00 = index_00 + 1;
				} while (index_00 < iVar1);
			}
		}
		return (Rewired_ActionElementMap_o *)0x0;
	}

	// RVA: 0x5DF110 Offset: 0x5DE510 VA: 0x1805DF110
	public static bool FindFirstSplitAxisBindingPair(List<ActionElementMap> actionElementMaps, out ActionElementMap negativeAem, out ActionElementMap positiveAem)
	{
		// Ghidra: bool Rewired_Glyphs_GlyphTools__FindFirstSplitAxisBindingPair(System_Collections_Generic_List_ActionElementMap__o *actionElementMaps, Rewired_ActionElementMap_o **negativeAem, Rewired_ActionElementMap_o **positiveAem, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		undefined uVar3;
		int32_t iVar4;
		Rewired_ActionElementMap_o *this;
		Rewired_ActionElementMap_o **ppRVar5;
		int32_t index;
		bool bVar6;

		if (DAT_183442cc3 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
			DAT_183442cc3 = '\x01';
		}
		index = 0;
		*negativeAem = (Rewired_ActionElementMap_o *)0x0;
		thunk_FUN_180331db0(negativeAem,0);
		*positiveAem = (Rewired_ActionElementMap_o *)0x0;
		thunk_FUN_180331db0(positiveAem,0);
		if (actionElementMaps == (System_Collections_Generic_List_ActionElementMap__o *)0x0) {
	LAB_1805df230:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		iVar1 = actionElementMaps->_size;
		if (0 < iVar1) {
			do {
				this = (Rewired_ActionElementMap_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)actionElementMaps,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
				if (this == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805df230;
				if (this->_elementType == 0) {
					iVar4 = Rewired_ActionElementMap__get_axisType(this);
					if ((iVar4 != 1) && (iVar4 = Rewired_ActionElementMap__get_axisType(this), iVar4 != 0)) goto LAB_1805df1d8;
				}
				else if (this->_elementType == 1) {
	LAB_1805df1d8:
					if (this->_axisContribution == 0) {
						if (*positiveAem == (Rewired_ActionElementMap_o *)0x0) {
							*positiveAem = this;
							ppRVar5 = positiveAem;
							goto LAB_1805df1f8;
						}
					}
					else if (*negativeAem == (Rewired_ActionElementMap_o *)0x0) {
						*negativeAem = this;
						ppRVar5 = negativeAem;
	LAB_1805df1f8:
						thunk_FUN_180331db0(ppRVar5,this);
					}
				}
				index = index + 1;
			} while (index < iVar1);
		}
		if (*negativeAem == (Rewired_ActionElementMap_o *)0x0) {
			bVar6 = *positiveAem != (Rewired_ActionElementMap_o *)0x0;
		}
		else {
			bVar6 = true;
		}
		return bVar6;
	}

	// RVA: 0x5DF490 Offset: 0x5DE890 VA: 0x1805DF490
	public static bool IsMousePrioritizedOverKeyboard(ControllerElementGlyphSelectorOptions options)
	{
		// Ghidra: bool Rewired_Glyphs_GlyphTools__IsMousePrioritizedOverKeyboard(Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *options, MethodInfo *method)
		char cVar1;
		uint uVar2;
		int aiStackX_8 [2];

		uVar2 = 0;
		aiStackX_8[0] = 0;
		if (options != (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)0x0) {
			while (cVar1 = options->TryGetControllerTypeOrder((ulonglong)uVar2,aiStackX_8) /*virtual slot 4*/,cVar1 != '\0') {
				if (aiStackX_8[0] == 1) {
					return true;
				}
				if (aiStackX_8[0] == 0) {
					return false;
				}
				uVar2 = uVar2 + 1;
			}
		}
		return false;
	}

	// RVA: 0x5DF3C0 Offset: 0x5DE7C0 VA: 0x1805DF3C0
	private static int GetElementMapsWithAction(Player player, ControllerType controllerType, int controllerId, int actionId, bool skipDisabledMaps, List<ActionElementMap> results)
	{
		// Ghidra: int32_t Rewired_Glyphs_GlyphTools__GetElementMapsWithAction(Rewired_Player_o *player, int32_t controllerType, int32_t controllerId, int32_t actionId, bool skipDisabledMaps, System_Collections_Generic_List_ActionElementMap__o *results, MethodInfo *method)
		int startIndex;
		Rewired_Player_ControllerHelper_o *pRVar1;
		Rewired_Player_ControllerHelper_MapHelper_o *this;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_183442cc4 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
			DAT_183442cc4 = '\x01';
		}
		if ((((results != (System_Collections_Generic_List_ActionElementMap__o *)0x0) && (startIndex = results->_size, player != (Rewired_Player_o *)0x0)) && (pRVar1 = player->controllers, pRVar1 != (Rewired_Player_ControllerHelper_o *)0x0)) && (this = pRVar1->maps,this != (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) {
			Rewired_Player_ControllerHelper_MapHelper__GetElementMapsWithAction(this,controllerType,controllerId,actionId,skipDisabledMaps,results);
			Rewired_Glyphs_GlyphTools__RemoveInvalidElementMaps(player,results,startIndex);
			return results->_size - startIndex;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x5DF300 Offset: 0x5DE700 VA: 0x1805DF300
	private static int GetElementMapsWithAction(Player player, ControllerType controllerType, int actionId, bool skipDisabledMaps, List<ActionElementMap> results)
	{
		// Ghidra: int32_t Rewired_Glyphs_GlyphTools__GetElementMapsWithAction(Rewired_Player_o *player, int32_t controllerType, int32_t actionId, bool skipDisabledMaps, System_Collections_Generic_List_ActionElementMap__o *results , MethodInfo *method)
		int startIndex;
		Rewired_Player_ControllerHelper_o *pRVar1;
		Rewired_Player_ControllerHelper_MapHelper_o *this;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_183442cc5 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
			DAT_183442cc5 = '\x01';
		}
		if ((((results != (System_Collections_Generic_List_ActionElementMap__o *)0x0) && (startIndex = results->_size, player != (Rewired_Player_o *)0x0)) && (pRVar1 = player->controllers, pRVar1 != (Rewired_Player_ControllerHelper_o *)0x0)) && (this = pRVar1->maps,this != (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) {
			Rewired_Player_ControllerHelper_MapHelper__GetElementMapsWithAction(this,controllerType,actionId,skipDisabledMaps,results);
			Rewired_Glyphs_GlyphTools__RemoveInvalidElementMaps(player,results,startIndex);
			return results->_size - startIndex;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x5DF240 Offset: 0x5DE640 VA: 0x1805DF240
	private static int GetElementMapsWithAction(Player player, int actionId, bool skipDisabledMaps, List<ActionElementMap> results)
	{
		// Ghidra: int32_t Rewired_Glyphs_GlyphTools__GetElementMapsWithAction(Rewired_Player_o *player, int32_t actionId, bool skipDisabledMaps, System_Collections_Generic_List_ActionElementMap__o *results, MethodInfo *method)
		int startIndex;
		Rewired_Player_ControllerHelper_o *pRVar1;
		Rewired_Player_ControllerHelper_MapHelper_o *this;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_183442cc6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
			DAT_183442cc6 = '\x01';
		}
		if ((((results != (System_Collections_Generic_List_ActionElementMap__o *)0x0) && (startIndex = results->_size, player != (Rewired_Player_o *)0x0)) && (pRVar1 = player->controllers, pRVar1 != (Rewired_Player_ControllerHelper_o *)0x0)) && (this = pRVar1->maps,this != (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) {
			Rewired_Player_ControllerHelper_MapHelper__GetElementMapsWithAction(this,actionId,skipDisabledMaps,results);
			Rewired_Glyphs_GlyphTools__RemoveInvalidElementMaps(player,results,startIndex);
			return results->_size - startIndex;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x5DF500 Offset: 0x5DE900 VA: 0x1805DF500
	private static int RemoveInvalidElementMaps(Player player, List<ActionElementMap> results, int startIndex)
	{
		// Ghidra: int32_t Rewired_Glyphs_GlyphTools__RemoveInvalidElementMaps(Rewired_Player_o *player, System_Collections_Generic_List_ActionElementMap__o *results, int32_t startIndex, MethodInfo *method)
		int iVar1;
		Rewired_Player_ControllerHelper_o *this;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		int64_t iVar5;
		Rewired_Controller_o *pRVar6;
		int index;

		if (DAT_183442cc7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
			DAT_183442cc7 = '\x01';
		}
		if (results != (System_Collections_Generic_List_ActionElementMap__o *)0x0) {
			iVar1 = results->_size;
			index = iVar1 + -1;
			if (startIndex <= index) {
				if (player == (Rewired_Player_o *)0x0) goto LAB_1805df640;
				do {
					this = player->controllers;
					iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)results,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
					if ((iVar5 == 0) || (*(Rewired_ControllerMap_o **)(iVar5 + 0x40) == (Rewired_ControllerMap_o *)0x0)) goto LAB_1805df640;
					pRVar6 = Rewired_ControllerMap__get_controller(*(Rewired_ControllerMap_o **)(iVar5 + 0x40));
					if (this == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805df640;
					bVar3 = Rewired_Player_ControllerHelper__ContainsController(this,pRVar6);
					if (bVar3) {
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)results,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
						if ((iVar5 == 0) || (*(Rewired_ControllerMap_o **)(iVar5 + 0x40) == (Rewired_ControllerMap_o *)0x0)) goto LAB_1805df640;
						pRVar6 = Rewired_ControllerMap__get_controller(*(Rewired_ControllerMap_o **)(iVar5 + 0x40));
						if (pRVar6 == (Rewired_Controller_o *)0x0) goto LAB_1805df640;
						bVar3 = Rewired_Controller__get_enabled(pRVar6);
						if (!bVar3) goto LAB_1805df606;
					}
					else {
	LAB_1805df606:
						System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)results,index,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<ActionElementMap>_RemoveAt__);
					}
					index = index + -1;
				} while (startIndex <= index);
			}
			return iVar1 - results->_size;
		}
	LAB_1805df640:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}
}
