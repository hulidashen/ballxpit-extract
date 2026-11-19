// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HoverPopup（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class HoverPopup : MonoBehaviour // TypeDefIndex: 1062
{
	// Fields
	public static HoverPopup I; // 0x0
	[Header("Setup")]
	public CanvasScaler CvsScaler; // 0x20
	public GameObject InstigatorObj; // 0x28
	public RectTransform InstigatorXfm; // 0x30
	[Header("Stat Hover")]
	public SlidingPanel PanelStat; // 0x38
	public RectTransform StatXfm; // 0x40
	public Localize LocStat; // 0x48
	public TextSizeRectFitter StatRectFitter; // 0x50
	public LocalizationParamsManager ParamsStat; // 0x58
	private TextMeshProUGUI _statTxt; // 0x60
	private StatType _tgtStat; // 0x68
	private SettingsItem _tgtSettingsItem; // 0x70
	private LeaderboardEquipmentItem _lbEquipItem; // 0x78
	protected CoroutineHandle _curAnim; // 0x80

	// Methods

	// RVA: 0x52E6A0 Offset: 0x52DAA0 VA: 0x18052E6A0 Slot: 4
	protected virtual void Awake()
	{
		// Ghidra: void HoverPopup__Awake(HoverPopup_o *this, MethodInfo *method)
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		__this_00 = this->StatXfm;
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x52F7A0 Offset: 0x52EBA0 VA: 0x18052F7A0
	public void SetUpWorldRects(RectTransform hoverPanel, Vector3 extraWorldOffset)
	{
		// Ghidra: void HoverPopup__SetUpWorldRects(HoverPopup_o *this, UnityEngine_RectTransform_o *hoverPanel, UnityEngine_Vector3_o *extraWorldOffset, MethodInfo *method)
		undefined8 uVar1;
		CamMgr_o *pCVar2;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Camera_o *__this_01;
		UnityEngine_UI_CanvasScaler_o *pUVar3;
		code *pcVar4;
		int32_t iVar5;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector2_Fields *pUVar6;
		UnityEngine_Vector2_o UVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector2_Fields aUStack_98 [2];
		UnityEngine_Vector2_Fields UStack_88;
		float fStack_80;

		if (DAT_1834426b5 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_1834426b5 = '\x01';
		}
		pCVar2 = CamMgr_TypeInfo->static_fields->I;
		if (pCVar2 != (CamMgr_o *)0x0) {
			__this_00 = this->InstigatorObj;
			__this_01 = pCVar2->Cam;
			if ((__this_00 != (UnityEngine_GameObject_o *)0x0) && (__this_02 = UnityEngine_GameObject__get_transform(__this_00),__this_02 != (UnityEngine_Transform_o *)0x0)) {
				uVar1._0_4_ = extraWorldOffset->x;
				uVar1._4_4_ = extraWorldOffset->y;
				pUVar6 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_88,__this_02);
				aUStack_98[0] = *pUVar6;
				if (__this_01 != (UnityEngine_Camera_o *)0x0) {
					UStack_88.y = (float)((ulonglong)uVar1 >> 0x20) + aUStack_98[0].y;
					UStack_88.x = (float)uVar1 + aUStack_98[0].x;
					fStack_80 = extraWorldOffset->z + pUVar6[1].x;
					pUVar6 = (UnityEngine_Vector2_Fields *)UnityEngine_Camera__WorldToScreenPoint((UnityEngine_Vector3_o *)aUStack_98,__this_01,(UnityEngine_Vector3_o *)&UStack_88);
					UStack_88 = *pUVar6;
					pUVar3 = this->CvsScaler;
					if (pUVar3 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
						fVar9 = UStack_88.x / pUVar3->m_ScaleFactor;
						fVar8 = UStack_88.y / pUVar3->m_ScaleFactor;
						if (hoverPanel != (UnityEngine_RectTransform_o *)0x0) {
							UVar7 = UnityEngine_RectTransform__get_sizeDelta(hoverPanel);
							UStack_88 = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_pivot(hoverPanel);
							aUStack_98[0] = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_pivot(hoverPanel);
							aUStack_98[0] = (UnityEngine_Vector2_Fields) Mathk__Scale(UVar7,1.0 - UStack_88.x,1.0 - aUStack_98[0].y);
							fVar9 = fVar9 + aUStack_98[0].x;
							fVar8 = fVar8 + aUStack_98[0].y;
							UVar7 = UnityEngine_RectTransform__get_sizeDelta(hoverPanel);
							aUStack_98[0] = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_pivot(hoverPanel);
							UStack_88 = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_pivot(hoverPanel);
							aUStack_98[0] = (UnityEngine_Vector2_Fields) Mathk__Scale(UVar7,aUStack_98[0].x,UStack_88.y);
							iVar5 = UnityEngine_Screen__get_width();
							pUVar3 = this->CvsScaler;
							if ((pUVar3 != (UnityEngine_UI_CanvasScaler_o *)0x0) && ((fVar9 < (float)iVar5 / pUVar3->m_ScaleFactor || (UnityEngine_Screen__get_width(),this->CvsScaler != (UnityEngine_UI_CanvasScaler_o *)0x0)))) {
								iVar5 = UnityEngine_Screen__get_height();
								pUVar3 = this->CvsScaler;
								if ((pUVar3 != (UnityEngine_UI_CanvasScaler_o *)0x0) && ((fVar8 < (float)iVar5 / pUVar3->m_ScaleFactor || (UnityEngine_Screen__get_height(),this->CvsScaler != (UnityEngine_UI_CanvasScaler_o *)0x0)))) {
									fVar8 = (float)FUN_180003610();
									fVar9 = (float)FUN_180003610();
									UVar7.y = fVar9;
									UVar7.x = fVar8;
									UnityEngine_RectTransform__set_anchoredPosition(hoverPanel,UVar7);
									return;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x52F490 Offset: 0x52E890 VA: 0x18052F490
	public void SetUpUIRects(RectTransform hoverPanel, Vector2 pivot, Vector2 pos, Vector2 margin)
	{
		// Ghidra: void HoverPopup__SetUpUIRects(HoverPopup_o *this, UnityEngine_RectTransform_o *hoverPanel, UnityEngine_Vector2_o pivot, UnityEngine_Vector2_o pos, UnityEngine_Vector2_o margin, MethodInfo *method)
		UnityEngine_RectTransform_o *transform;
		CamMgr_o *pCVar1;
		UnityEngine_Camera_o *cam;
		UnityEngine_UI_CanvasScaler_o *pUVar2;
		code *pcVar3;
		int32_t iVar4;
		UnityEngine_Rect_o *pUVar5;
		UnityEngine_Vector2_o UVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fStackX_8;
		float fStackX_c;
		float fStack_78;
		float fStack_74;
		UnityEngine_Vector2_Fields aUStack_70 [11];

		if (DAT_1834426b6 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834426b6 = '\x01';
		}
		transform = this->InstigatorXfm;
		pCVar1 = CamMgr_TypeInfo->static_fields->I;
		if (pCVar1 != (CamMgr_o *)0x0) {
			cam = pCVar1->Cam;
			pUVar5 = UIUtl__RectTransformToScreenSpace((UnityEngine_Rect_o *)aUStack_70,transform,cam,false);
			fVar8 = pUVar5->m_Width;
			fVar9 = pUVar5->m_Height;
			pUVar2 = this->CvsScaler;
			if (pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
				fVar7 = pUVar2->m_ScaleFactor;
				fStack_78 = pos.x;
				fVar10 = (fVar8 / fVar7) * fStack_78 + margin.x + (fVar8 * 0.5 + pUVar5->m_XMin) / fVar7;
				fStack_74 = pos.y;
				fVar8 = (fVar9 / fVar7) * fStack_74 + margin.y + (fVar9 * 0.5 + pUVar5->m_YMin) / fVar7;
				if (hoverPanel != (UnityEngine_RectTransform_o *)0x0) {
					UnityEngine_RectTransform__set_pivot(hoverPanel,pivot);
					aUStack_70[0] = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_sizeDelta(hoverPanel);
					UVar6 = UnityEngine_RectTransform__get_pivot(hoverPanel);
					fStackX_8 = UVar6.x;
					fVar9 = (1.0 - fStackX_8) * aUStack_70[0].x + fVar10;
					iVar4 = UnityEngine_Screen__get_width();
					pUVar2 = this->CvsScaler;
					if (pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
						fVar7 = (float)iVar4 / pUVar2->m_ScaleFactor;
						if (fVar7 < fVar9) {
							fVar10 = fVar10 - (fVar9 - fVar7);
						}
						aUStack_70[0] = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_sizeDelta(hoverPanel);
						UVar6 = UnityEngine_RectTransform__get_pivot(hoverPanel);
						fStackX_c = UVar6.y;
						fVar9 = fVar8 - fStackX_c * aUStack_70[0].y;
						if (fVar9 < 0.0) {
							fVar8 = (float)((uint)fVar9 ^ 0x80000000) + fVar8;
						}
						aUStack_70[0] = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_sizeDelta(hoverPanel);
						UVar6 = UnityEngine_RectTransform__get_pivot(hoverPanel);
						fStackX_c = UVar6.y;
						fVar9 = (1.0 - fStackX_c) * aUStack_70[0].y + fVar8;
						iVar4 = UnityEngine_Screen__get_height();
						pUVar2 = this->CvsScaler;
						if (pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
							fVar7 = (float)iVar4 / pUVar2->m_ScaleFactor;
							if (fVar7 < fVar9) {
								fVar8 = fVar8 - (fVar9 - fVar7);
							}
							UVar6.y = fVar8;
							UVar6.x = fVar10;
							UnityEngine_RectTransform__set_anchoredPosition(hoverPanel,UVar6);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x52F750 Offset: 0x52EB50 VA: 0x18052F750 Slot: 5
	public virtual void SetUpUIRects(RectTransform hoverPanel)
	{
		// Ghidra: void HoverPopup__SetUpUIRects(HoverPopup_o *this, UnityEngine_RectTransform_o *hoverPanel, MethodInfo *method)
		HoverPopup__SetUpUIRects(this,hoverPanel,(UnityEngine_Vector2_o)0x3f80000000000000,(UnityEngine_Vector2_o)0x3f000000,(UnityEngine_Vector2_o)0x41200000);
		return;
	}

	// RVA: 0x52EFF0 Offset: 0x52E3F0 VA: 0x18052EFF0
	public void HoverStat(TextMeshProUGUI txt, StatType st)
	{
		// Ghidra: void HoverPopup__HoverStat(HoverPopup_o *this, TMPro_TextMeshProUGUI_o *txt, int32_t st, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *x;
		I2_Loc_LocalizationParamsManager_o *pIVar1;
		IconMgr_o *__this_00;
		UpgradeMgr_o *pUVar2;
		I2_Loc_Localize_o *pIVar3;
		TextSizeRectFitter_o *__this_01;
		SlidingPanel_o *__this_02;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		MEC_CoroutineHandle_o MVar7;
		UnityEngine_GameObject_o *pUVar8;
		System_String_o *pSVar9;
		System_String_o *ParamValue;
		UnityEngine_RectTransform_o *pUVar10;
		Il2CppObject *msg;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		int32_t pt;
		int aiStackX_8 [2];

		if (DAT_1834426b7 == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9580/*"stat_desc3"*/);
			FUN_1802b54c0(&StringLiteral_450/*"attr_icon"*/);
			FUN_1802b54c0(&StringLiteral_9573/*"stat_desc2"*/);
			FUN_1802b54c0(&StringLiteral_443/*"attr"*/);
			FUN_1802b54c0(&StringLiteral_9566/*"stat_desc"*/);
			FUN_1802b54c0(&StringLiteral_9552/*"stat"*/);
			DAT_1834426b7 = '\x01';
		}
		x = this->_statTxt;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)txt);
		if (bVar5) {
			this->_statTxt = txt;
			thunk_FUN_180331db0(&this->_statTxt);
			MVar7._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			this->_tgtStat = st;
			MEC_Timing__KillCoroutines(MVar7);
			bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)txt,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				__this_02 = this->PanelStat;
				if (__this_02 == (SlidingPanel_o *)0x0) goto LAB_18052f484;
				coroutine = SlidingPanel___AnimateExit(__this_02,0,0.1,0.02);
				pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				msg = (Il2CppObject *)MECExtensionMethods__CancelWith(coroutine,pUVar8);
			}
			else {
				pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
	LAB_18052f484:
					FUN_1802b5710();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				UnityEngine_GameObject__SetActive(pUVar8,true);
				pIVar1 = this->ParamsStat;
				__this_00 = IconMgr_TypeInfo->static_fields->I;
				if ((__this_00 == (IconMgr_o *)0x0) || (pSVar9 = IconMgr__GetStatIconTag(__this_00,st),pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18052f484;
				pt = 0;
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar1,"attr_icon",pSVar9,true);
				pIVar1 = this->ParamsStat;
				pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar2 == (UpgradeMgr_o *)0x0) || (pSVar9 = UpgradeMgr__GetStatLabelSlug(pUVar2,st),pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18052f484;
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar1,"attr",pSVar9,true);
				pIVar3 = this->LocStat;
				if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_18052f484;
				I2_Loc_Localize__SetTerm__ICF2(pIVar3,"stat_desc");
				aiStackX_8[0] = 0;
				do {
					bVar5 = StatUtl__IsHidden(pt);
					if (!bVar5) {
						iVar6 = StatUtl__GetScalingStat(pt);
						if (iVar6 == st) {
							aiStackX_8[0] = aiStackX_8[0] + 1;
							pIVar1 = this->ParamsStat;
							pSVar9 = System_Int32__ToString((int32_t)aiStackX_8);
							pSVar9 = System_String__Concat("stat",pSVar9);
							pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
							if ((pUVar2 == (UpgradeMgr_o *)0x0) || (ParamValue = UpgradeMgr__GetStatPropLabelSlug(pUVar2,pt),pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18052f484;
							I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar1,pSVar9,ParamValue,true);
						}
					}
					pt = pt + 1;
				} while (pt < 0xf);
				pIVar3 = this->LocStat;
				if (aiStackX_8[0] == 1) {
					pSVar9 = "stat_desc";
					if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_18052f484;
				}
				else {
					if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_18052f484;
					pSVar9 = "stat_desc2";
					if (aiStackX_8[0] != 2) {
						pSVar9 = "stat_desc3";
					}
				}
				I2_Loc_Localize__SetTerm__ICF2(pIVar3,pSVar9);
				__this_01 = this->StatRectFitter;
				if ((__this_01 == (TextSizeRectFitter_o *)0x0) || (TextSizeRectFitter__Resize(__this_01),txt == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_18052f484;
				pUVar10 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)txt);
				this->InstigatorXfm = pUVar10;
				thunk_FUN_180331db0(&this->InstigatorXfm);
				pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)txt);
				this->InstigatorObj = pUVar8;
				thunk_FUN_180331db0(&this->InstigatorObj,pUVar8);
				HoverPopup__SetUpUIRects(this,this->StatXfm,(UnityEngine_Vector2_o)0x3f00000000000000,(UnityEngine_Vector2_o)0x3e800000,(UnityEngine_Vector2_o)0x0);
				if (DAT_1834426b9 == '\0') {
					FUN_1802b54c0(&HoverPopup_<_RunStat>d__20_TypeInfo);
					DAT_1834426b9 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(HoverPopup_<_RunStat>d__20_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
			}
			MVar7 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_curAnim._id = (int32_t)MVar7._id;
		}
		return;
	}

	// RVA: 0x52E950 Offset: 0x52DD50 VA: 0x18052E950
	public void HoverScaling(TextMeshProUGUI txt, StatType st)
	{
		// Ghidra: void HoverPopup__HoverScaling(HoverPopup_o *this, TMPro_TextMeshProUGUI_o *txt, int32_t st, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *x;
		I2_Loc_LocalizationParamsManager_o *pIVar1;
		IconMgr_o *__this_00;
		UpgradeMgr_o *pUVar2;
		I2_Loc_Localize_o *__this_01;
		TextSizeRectFitter_o *__this_02;
		SlidingPanel_o *__this_03;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		MEC_CoroutineHandle_o MVar6;
		UnityEngine_GameObject_o *pUVar7;
		System_String_o *pSVar8;
		UnityEngine_RectTransform_o *pUVar9;
		System_Collections_Generic_IEnumerator_float__o *pSVar10;
		int32_t pt;
		int32_t spt;

		if (DAT_1834426b8 == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7251/*"scaling_desc"*/);
			FUN_1802b54c0(&StringLiteral_450/*"attr_icon"*/);
			FUN_1802b54c0(&StringLiteral_443/*"attr"*/);
			FUN_1802b54c0(&StringLiteral_9552/*"stat"*/);
			DAT_1834426b8 = '\x01';
		}
		x = this->_statTxt;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)txt);
		if (bVar4) {
			this->_statTxt = txt;
			thunk_FUN_180331db0(&this->_statTxt);
			MVar6._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			this->_tgtStat = st;
			MEC_Timing__KillCoroutines(MVar6);
			bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)txt,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				__this_03 = this->PanelStat;
				if (__this_03 == (SlidingPanel_o *)0x0) goto LAB_18052ed17;
				pSVar10 = SlidingPanel___AnimateExit(__this_03,0,0.1,0.02);
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				pSVar10 = MECExtensionMethods__CancelWith(pSVar10,pUVar7);
			}
			else {
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar7 == (UnityEngine_GameObject_o *)0x0) {
	LAB_18052ed17:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				UnityEngine_GameObject__SetActive(pUVar7,true);
				pIVar1 = this->ParamsStat;
				__this_00 = IconMgr_TypeInfo->static_fields->I;
				if ((__this_00 == (IconMgr_o *)0x0) || (pSVar8 = IconMgr__GetStatIconTag(__this_00,st),pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18052ed17;
				pt = 0;
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar1,"attr_icon",pSVar8,true);
				pIVar1 = this->ParamsStat;
				pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar2 == (UpgradeMgr_o *)0x0) || (pSVar8 = UpgradeMgr__GetStatLabelSlug(pUVar2,st),pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18052ed17;
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar1,"attr",pSVar8,true);
				do {
					bVar4 = StatUtl__IsHidden(pt);
					if (!bVar4) {
						iVar5 = StatUtl__GetScalingStat(pt);
						spt = pt;
						if (iVar5 == st) break;
					}
					pt = pt + 1;
					spt = 0xf;
				} while (pt < 0xf);
				pIVar1 = this->ParamsStat;
				pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar2 == (UpgradeMgr_o *)0x0) || (pSVar8 = UpgradeMgr__GetStatPropLabelSlug(pUVar2,spt),pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18052ed17;
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar1,"stat",pSVar8,true);
				__this_01 = this->LocStat;
				if (__this_01 == (I2_Loc_Localize_o *)0x0) goto LAB_18052ed17;
				I2_Loc_Localize__SetTerm__ICF2(__this_01,"scaling_desc");
				__this_02 = this->StatRectFitter;
				if ((__this_02 == (TextSizeRectFitter_o *)0x0) || (TextSizeRectFitter__Resize(__this_02),txt == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_18052ed17;
				pUVar9 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)txt);
				this->InstigatorXfm = pUVar9;
				thunk_FUN_180331db0(&this->InstigatorXfm);
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)txt);
				this->InstigatorObj = pUVar7;
				thunk_FUN_180331db0(&this->InstigatorObj,pUVar7);
				HoverPopup__SetUpUIRects(this,this->StatXfm,(UnityEngine_Vector2_o)0x3f00000000000000,(UnityEngine_Vector2_o)0x3e800000,(UnityEngine_Vector2_o)0x0);
				pSVar10 = HoverPopup___RunStat(this);
			}
			MVar6 = MEC_Timing__RunCoroutine(pSVar10);
			this->_curAnim._id = (int32_t)MVar6._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(HoverPopup.<_RunStat>d__20))]
	// RVA: 0x52FC00 Offset: 0x52F000 VA: 0x18052FC00
	protected IEnumerator<float> _RunStat()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * HoverPopup___RunStat(HoverPopup_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426b9 == '\0') {
			FUN_1802b54c0(&HoverPopup_<_RunStat>d__20_TypeInfo);
			DAT_1834426b9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(HoverPopup_<_RunStat>d__20_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x52ED20 Offset: 0x52E120 VA: 0x18052ED20
	public void HoverSettingsItem(SettingsItem item)
	{
		// Ghidra: void HoverPopup__HoverSettingsItem(HoverPopup_o *this, SettingsItem_o *item, MethodInfo *method)
		uint uVar1;
		SettingsItem_o *pSVar2;
		I2_Loc_Localize_o *__this_00;
		System_String_array *pSVar3;
		TextSizeRectFitter_o *__this_01;
		SlidingPanel_o *__this_02;
		code *pcVar4;
		bool bVar5;
		MEC_CoroutineHandle_o MVar6;
		UnityEngine_GameObject_o *pUVar7;
		UnityEngine_RectTransform_o *pUVar8;
		Il2CppObject *msg;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_1834426ba == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&SettingsItem_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426ba = '\x01';
		}
		pSVar2 = this->_tgtSettingsItem;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)item);
		if (bVar5) {
			this->_tgtSettingsItem = item;
			thunk_FUN_180331db0(&this->_tgtSettingsItem);
			MVar6._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			MEC_Timing__KillCoroutines(MVar6);
			pSVar2 = this->_tgtSettingsItem;
			bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				__this_02 = this->PanelStat;
				if (__this_02 == (SlidingPanel_o *)0x0) goto LAB_18052efe1;
				coroutine = SlidingPanel___AnimateExit(__this_02,0,0.1,0.02);
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				msg = (Il2CppObject *)MECExtensionMethods__CancelWith(coroutine,pUVar7);
			}
			else {
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar7 == (UnityEngine_GameObject_o *)0x0) {
	LAB_18052efe1:
					FUN_1802b5710();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				UnityEngine_GameObject__SetActive(pUVar7,true);
				__this_00 = this->LocStat;
				pSVar3 = SettingsItem_TypeInfo->static_fields->kOptionDescs;
				if ((item == (SettingsItem_o *)0x0) || (pSVar3 == (System_String_array *)0x0)) goto LAB_18052efe1;
				uVar1 = item->TgtOption;
				if (*(uint *)&pSVar3->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_18052efe1;
				I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar3->m_Items[(int)uVar1]);
				__this_01 = this->StatRectFitter;
				if (__this_01 == (TextSizeRectFitter_o *)0x0) goto LAB_18052efe1;
				TextSizeRectFitter__Resize(__this_01);
				pUVar8 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)item,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
				this->InstigatorXfm = pUVar8;
				thunk_FUN_180331db0(&this->InstigatorXfm);
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)item);
				this->InstigatorObj = pUVar7;
				thunk_FUN_180331db0(&this->InstigatorObj,pUVar7);
				HoverPopup__SetUpUIRects(this,this->StatXfm,(UnityEngine_Vector2_o)0x0,(UnityEngine_Vector2_o)0x3f000000bee66666,(UnityEngine_Vector2_o)0x0);
				if (DAT_1834426bb == '\0') {
					FUN_1802b54c0(&HoverPopup_<_RunSettingsItem>d__22_TypeInfo);
					DAT_1834426bb = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(HoverPopup_<_RunSettingsItem>d__22_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
			}
			MVar6 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_curAnim._id = (int32_t)MVar6._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(HoverPopup.<_RunSettingsItem>d__22))]
	// RVA: 0x52FB90 Offset: 0x52EF90 VA: 0x18052FB90
	private IEnumerator<float> _RunSettingsItem()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * HoverPopup___RunSettingsItem(HoverPopup_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426bb == '\0') {
			FUN_1802b54c0(&HoverPopup_<_RunSettingsItem>d__22_TypeInfo);
			DAT_1834426bb = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(HoverPopup_<_RunSettingsItem>d__22_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x52E6D0 Offset: 0x52DAD0 VA: 0x18052E6D0
	public void HoverLBEquipItem(LeaderboardEquipmentItem item)
	{
		// Ghidra: void HoverPopup__HoverLBEquipItem(HoverPopup_o *this, LeaderboardEquipmentItem_o *item, MethodInfo *method)
		LeaderboardEquipmentItem_o *pLVar1;
		TextSizeRectFitter_o *__this_00;
		SlidingPanel_o *__this_01;
		code *pcVar2;
		bool bVar3;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_GameObject_o *pUVar5;
		UnityEngine_RectTransform_o *pUVar6;
		Il2CppObject *msg;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_1834426bc == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426bc = '\x01';
		}
		pLVar1 = this->_lbEquipItem;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar1,(UnityEngine_Object_o *)item);
		if (bVar3) {
			this->_lbEquipItem = item;
			thunk_FUN_180331db0(&this->_lbEquipItem);
			MVar4._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			MEC_Timing__KillCoroutines(MVar4);
			pLVar1 = this->_lbEquipItem;
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pLVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				__this_01 = this->PanelStat;
				if (__this_01 == (SlidingPanel_o *)0x0) goto LAB_18052e93b;
				coroutine = SlidingPanel___AnimateExit(__this_01,0,0.1,0.02);
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				msg = (Il2CppObject *)MECExtensionMethods__CancelWith(coroutine,pUVar5);
			}
			else {
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
	LAB_18052e93b:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				UnityEngine_GameObject__SetActive(pUVar5,true);
				if (item == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18052e93b;
				LeaderboardEquipmentItem__ApplyHoverLoc(item,this->LocStat,this->ParamsStat);
				__this_00 = this->StatRectFitter;
				if (__this_00 == (TextSizeRectFitter_o *)0x0) goto LAB_18052e93b;
				TextSizeRectFitter__Resize(__this_00);
				pUVar6 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)item,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
				this->InstigatorXfm = pUVar6;
				thunk_FUN_180331db0(&this->InstigatorXfm);
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)item);
				this->InstigatorObj = pUVar5;
				thunk_FUN_180331db0(&this->InstigatorObj,pUVar5);
				HoverPopup__SetUpUIRects(this,this->StatXfm,(UnityEngine_Vector2_o)0x0,(UnityEngine_Vector2_o)0x3f000000bee66666,(UnityEngine_Vector2_o)0x0);
				if (DAT_1834426bd == '\0') {
					FUN_1802b54c0(&HoverPopup_<_RunLBEquipItemm>d__24_TypeInfo);
					DAT_1834426bd = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(HoverPopup_<_RunLBEquipItemm>d__24_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
			}
			MVar4 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_curAnim._id = (int32_t)MVar4._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(HoverPopup.<_RunLBEquipItemm>d__24))]
	// RVA: 0x52FB20 Offset: 0x52EF20 VA: 0x18052FB20
	private IEnumerator<float> _RunLBEquipItemm()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * HoverPopup___RunLBEquipItemm(HoverPopup_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426bd == '\0') {
			FUN_1802b54c0(&HoverPopup_<_RunLBEquipItemm>d__24_TypeInfo);
			DAT_1834426bd = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(HoverPopup_<_RunLBEquipItemm>d__24_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class HoverPopup.<_RunLBEquipItemm>d__24 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1059
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public HoverPopup <>4__this; // 0x18

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x541220 Offset: 0x540620 VA: 0x180541220 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool HoverPopup_<_RunLBEquipItemm>d__24__MoveNext(HoverPopup___RunLBEquipItemm_d__24_o *this, MethodInfo *method)
		int iVar1;
		HoverPopup_o *__this_00;
		SlidingPanel_o *pSVar2;
		UnityEngine_CanvasGroup_o *pUVar3;
		UnityEngine_Object_o *x;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		UnityEngine_GameObject_o *pUVar7;
		float fVar8;

		if (DAT_1834426be == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426be = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((__this_00 == (HoverPopup_o *)0x0) || (pSVar2 = __this_00->PanelStat, pSVar2 == (SlidingPanel_o *)0x0)) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar2),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180541451;
			UnityEngine_GameObject__SetActive(pUVar7,true);
			pSVar2 = __this_00->PanelStat;
			if ((pSVar2 == (SlidingPanel_o *)0x0) || (pUVar3 = pSVar2->CvsGrp, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180541451;
			UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0);
			fVar8 = MEC_Timing__WaitForSeconds(0.25);
			this->__2__current = fVar8;
			this->__1__state = 1;
	LAB_1805413a9:
			bVar5 = true;
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				if (((__this_00 == (HoverPopup_o *)0x0) || (pSVar2 = __this_00->PanelStat, pSVar2 == (SlidingPanel_o *)0x0)) || (pUVar3 = pSVar2->CvsGrp, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180541451;
				UnityEngine_CanvasGroup__set_alpha(pUVar3,1.0);
				pSVar2 = __this_00->PanelStat;
				if (pSVar2 == (SlidingPanel_o *)0x0) goto LAB_180541451;
				coroutine = SlidingPanel___AnimateEntry(pSVar2,2,0.0,0.02);
				MEC_Timing__RunCoroutine(coroutine);
	LAB_18054131b:
				x = (UnityEngine_Object_o *)__this_00->InstigatorObj;
				bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					pUVar7 = __this_00->InstigatorObj;
					if (pUVar7 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180541451:
						FUN_1802b5710();
						pcVar4 = (code *)swi(3);
						uVar6 = (*pcVar4)();
						return (bool)uVar6;
					}
					bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7);
					if (bVar5) {
						HoverPopup__SetUpUIRects(__this_00,__this_00->StatXfm,(UnityEngine_Vector2_o)0x0,(UnityEngine_Vector2_o)0x3f000000bee66666,(UnityEngine_Vector2_o)0x0);
						this->__1__state = 2;
						this->__2__current = 0.0;
						goto LAB_1805413a9;
					}
				}
				HoverPopup__HoverLBEquipItem(__this_00,(LeaderboardEquipmentItem_o *)0x0);
			}
			else if (iVar1 == 2) {
				this->__1__state = -1;
				if (__this_00 == (HoverPopup_o *)0x0) goto LAB_180541451;
				goto LAB_18054131b;
			}
			bVar5 = false;
		}
		return bVar5;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x541460 Offset: 0x540860 VA: 0x180541460 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void HoverPopup_<_RunLBEquipItemm>d__24__System_Collections_IEnumerator_Reset(HoverPopup___RunLBEquipItemm_d__24_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_HoverPopup_<_RunLBEquipItemm>d__24_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class HoverPopup.<_RunSettingsItem>d__22 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1060
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public HoverPopup <>4__this; // 0x18

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5420C0 Offset: 0x5414C0 VA: 0x1805420C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool HoverPopup_<_RunSettingsItem>d__22__MoveNext(HoverPopup___RunSettingsItem_d__22_o *this, MethodInfo *method)
		int iVar1;
		HoverPopup_o *__this_00;
		SlidingPanel_o *pSVar2;
		UnityEngine_CanvasGroup_o *pUVar3;
		UnityEngine_Object_o *x;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		UnityEngine_GameObject_o *pUVar7;
		float fVar8;

		if (DAT_1834426bf == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426bf = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((__this_00 == (HoverPopup_o *)0x0) || (pSVar2 = __this_00->PanelStat, pSVar2 == (SlidingPanel_o *)0x0)) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar2),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805422f1;
			UnityEngine_GameObject__SetActive(pUVar7,true);
			pSVar2 = __this_00->PanelStat;
			if ((pSVar2 == (SlidingPanel_o *)0x0) || (pUVar3 = pSVar2->CvsGrp, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_1805422f1;
			UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0);
			fVar8 = MEC_Timing__WaitForSeconds(0.25);
			this->__2__current = fVar8;
			this->__1__state = 1;
	LAB_180542249:
			bVar5 = true;
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				if (((__this_00 == (HoverPopup_o *)0x0) || (pSVar2 = __this_00->PanelStat, pSVar2 == (SlidingPanel_o *)0x0)) || (pUVar3 = pSVar2->CvsGrp, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_1805422f1;
				UnityEngine_CanvasGroup__set_alpha(pUVar3,1.0);
				pSVar2 = __this_00->PanelStat;
				if (pSVar2 == (SlidingPanel_o *)0x0) goto LAB_1805422f1;
				coroutine = SlidingPanel___AnimateEntry(pSVar2,2,0.0,0.02);
				MEC_Timing__RunCoroutine(coroutine);
	LAB_1805421bb:
				x = (UnityEngine_Object_o *)__this_00->InstigatorObj;
				bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					pUVar7 = __this_00->InstigatorObj;
					if (pUVar7 == (UnityEngine_GameObject_o *)0x0) {
	LAB_1805422f1:
						FUN_1802b5710();
						pcVar4 = (code *)swi(3);
						uVar6 = (*pcVar4)();
						return (bool)uVar6;
					}
					bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7);
					if (bVar5) {
						HoverPopup__SetUpUIRects(__this_00,__this_00->StatXfm,(UnityEngine_Vector2_o)0x0,(UnityEngine_Vector2_o)0x3f000000bee66666,(UnityEngine_Vector2_o)0x0);
						this->__1__state = 2;
						this->__2__current = 0.0;
						goto LAB_180542249;
					}
				}
				HoverPopup__HoverSettingsItem(__this_00,(SettingsItem_o *)0x0);
			}
			else if (iVar1 == 2) {
				this->__1__state = -1;
				if (__this_00 == (HoverPopup_o *)0x0) goto LAB_1805422f1;
				goto LAB_1805421bb;
			}
			bVar5 = false;
		}
		return bVar5;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x542300 Offset: 0x541700 VA: 0x180542300 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void HoverPopup_<_RunSettingsItem>d__22__System_Collections_IEnumerator_Reset(HoverPopup___RunSettingsItem_d__22_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_HoverPopup_<_RunSettingsItem>d__22_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class HoverPopup.<_RunStat>d__20 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1061
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public HoverPopup <>4__this; // 0x18

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x542340 Offset: 0x541740 VA: 0x180542340 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool HoverPopup_<_RunStat>d__20__MoveNext(HoverPopup___RunStat_d__20_o *this, MethodInfo *method)
		int iVar1;
		HoverPopup_o *__this_00;
		SlidingPanel_o *pSVar2;
		UnityEngine_CanvasGroup_o *pUVar3;
		UnityEngine_Object_o *x;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		UnityEngine_GameObject_o *pUVar7;
		float fVar8;

		if (DAT_1834426c0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426c0 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((__this_00 != (HoverPopup_o *)0x0) && (pSVar2 = __this_00->PanelStat, pSVar2 != (SlidingPanel_o *)0x0)) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar2),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar7,true);
				pSVar2 = __this_00->PanelStat;
				if ((pSVar2 != (SlidingPanel_o *)0x0) && (pUVar3 = pSVar2->CvsGrp, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) {
					UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0);
					fVar8 = MEC_Timing__WaitForSeconds(0.25);
					this->__2__current = fVar8;
					this->__1__state = 1;
					return true;
				}
			}
			goto LAB_180542545;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (((__this_00 == (HoverPopup_o *)0x0) || (pSVar2 = __this_00->PanelStat, pSVar2 == (SlidingPanel_o *)0x0)) || (pUVar3 = pSVar2->CvsGrp, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180542545;
			UnityEngine_CanvasGroup__set_alpha(pUVar3,1.0);
			pSVar2 = __this_00->PanelStat;
			if (pSVar2 == (SlidingPanel_o *)0x0) goto LAB_180542545;
			coroutine = SlidingPanel___AnimateEntry(pSVar2,2,0.0,0.02);
			MEC_Timing__RunCoroutine(coroutine);
		}
		else {
			if (iVar1 != 2) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (HoverPopup_o *)0x0) goto LAB_180542545;
		}
		x = (UnityEngine_Object_o *)__this_00->InstigatorObj;
		bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pUVar7 = __this_00->InstigatorObj;
			if (pUVar7 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180542545:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7);
			if (bVar5) {
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
		}
		HoverPopup__HoverScaling(__this_00,(TMPro_TextMeshProUGUI_o *)0x0,6);
		return false;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x542550 Offset: 0x541950 VA: 0x180542550 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void HoverPopup_<_RunStat>d__20__System_Collections_IEnumerator_Reset(HoverPopup___RunStat_d__20_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_HoverPopup_<_RunStat>d__20_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
