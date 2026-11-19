// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmmoItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class AmmoItem : MonoBehaviour // TypeDefIndex: 950
{
	// Fields
	public Image Img; // 0x20
	public RectTransform Xfm; // 0x28
	private HeroInst _hero; // 0x30
	public int Idx; // 0x38
	private Color _c; // 0x3C
	private bool _isLoaded; // 0x4C

	// Methods

	// RVA: 0x4DDED0 Offset: 0x4DD2D0 VA: 0x1804DDED0
	public void Init(HeroInst h)
	{
		// Ghidra: void AmmoItem__Init(AmmoItem_o *this, HeroInst_o *h, MethodInfo *method)
		IconMgr_o *pIVar1;
		UnityEngine_UI_Image_o *pUVar2;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar3;
		HeroInfo_o *pHVar4;
		float fVar5;
		float fVar6;
		UnityEngine_Vector2_o value;
		float fVar7;
		float fVar8;
		float fVar9;

		if (DAT_1834424ed == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			DAT_1834424ed = '\x01';
		}
		this->_hero = h;
		thunk_FUN_180331db0(&this->_hero,h);
		pIVar1 = IconMgr_TypeInfo->static_fields->I;
		if (h == (HeroInst_o *)0x0) {
			if ((pIVar1 == (IconMgr_o *)0x0) || (pUVar2 = this->Img, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804ddfc5;
			UnityEngine_UI_Image__set_sprite(pUVar2,pIVar1->SprAmmoBaby);
			fVar5 = 0.9;
			fVar6 = 0.9;
			fVar7 = 0.9;
			fVar8 = 1.0;
			fVar9 = 3.0;
		}
		else {
			if ((pIVar1 == (IconMgr_o *)0x0) || (pUVar2 = this->Img, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804ddfc5;
			UnityEngine_UI_Image__set_sprite(pUVar2,pIVar1->SprAmmoNormal);
			pHVar4 = HeroInst__GetColorInfo(h);
			if (pHVar4 == (HeroInfo_o *)0x0) goto LAB_1804ddfc5;
			fVar5 = pHVar4->BallColor.r;
			fVar6 = pHVar4->BallColor.g;
			fVar7 = pHVar4->BallColor.b;
			fVar8 = pHVar4->BallColor.a;
			fVar9 = 4.0;
		}
		__this_00 = this->Xfm;
		this->_c.r = fVar5;
		this->_c.g = fVar6;
		this->_c.b = fVar7;
		this->_c.a = fVar8;
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			value.y = fVar9;
			value.x = fVar9;
			UnityEngine_RectTransform__set_sizeDelta(__this_00,value);
			AmmoItem__RefreshLoadedState(this);
			return;
		}
	LAB_1804ddfc5:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4DDDB0 Offset: 0x4DD1B0 VA: 0x1804DDDB0
	public void InitCopy(AmmoItem toCopy)
	{
		// Ghidra: void AmmoItem__InitCopy(AmmoItem_o *this, AmmoItem_o *toCopy, MethodInfo *method)
		HeroInst_o *__this_00;
		IconMgr_o *pIVar1;
		UnityEngine_UI_Image_o *pUVar2;
		UnityEngine_RectTransform_o *__this_01;
		code *pcVar3;
		HeroInfo_o *pHVar4;
		float fVar5;
		float fVar6;
		UnityEngine_Vector2_o value;
		float fVar7;
		float fVar8;
		float fVar9;

		if (toCopy == (AmmoItem_o *)0x0) goto LAB_1804ddec3;
		__this_00 = toCopy->_hero;
		if (DAT_1834424ed == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			DAT_1834424ed = '\x01';
		}
		this->_hero = __this_00;
		thunk_FUN_180331db0(&this->_hero,__this_00);
		pIVar1 = IconMgr_TypeInfo->static_fields->I;
		if (__this_00 == (HeroInst_o *)0x0) {
			if ((pIVar1 == (IconMgr_o *)0x0) || (pUVar2 = this->Img, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804ddec3;
			UnityEngine_UI_Image__set_sprite(pUVar2,pIVar1->SprAmmoBaby);
			fVar5 = 0.9;
			fVar6 = 0.9;
			fVar7 = 0.9;
			fVar8 = 1.0;
			fVar9 = 3.0;
		}
		else {
			if ((pIVar1 == (IconMgr_o *)0x0) || (pUVar2 = this->Img, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804ddec3;
			UnityEngine_UI_Image__set_sprite(pUVar2,pIVar1->SprAmmoNormal);
			pHVar4 = HeroInst__GetColorInfo(__this_00);
			if (pHVar4 == (HeroInfo_o *)0x0) goto LAB_1804ddec3;
			fVar5 = pHVar4->BallColor.r;
			fVar6 = pHVar4->BallColor.g;
			fVar7 = pHVar4->BallColor.b;
			fVar8 = pHVar4->BallColor.a;
			fVar9 = 4.0;
		}
		__this_01 = this->Xfm;
		this->_c.r = fVar5;
		this->_c.g = fVar6;
		this->_c.b = fVar7;
		this->_c.a = fVar8;
		if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
			value.y = fVar9;
			value.x = fVar9;
			UnityEngine_RectTransform__set_sizeDelta(__this_01,value);
			AmmoItem__RefreshLoadedState(this);
			this->Idx = toCopy->Idx;
			return;
		}
	LAB_1804ddec3:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	public HeroInst GetHero()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	// RVA: 0x4DDFE0 Offset: 0x4DD3E0 VA: 0x1804DDFE0
	public void RefreshLoadedState()
	{
		// Ghidra: void AmmoItem__RefreshLoadedState(AmmoItem_o *this, MethodInfo *method)
		int iVar1;
		int iVar2;
		UpgradeMgr_o *pUVar3;
		BallMgr_o *__this_00;
		HeroInst_o *__this_01;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		UnityEngine_UI_Image_o *pUVar7;
		UnityEngine_UI_Image_c *pUVar8;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		if (DAT_1834424ee == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834424ee = '\x01';
		}
		if (this->_hero == (HeroInst_o *)0x0) {
			pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1804de0e6;
			iVar1 = pUVar3->NumFollowers;
			iVar2 = this->Idx;
			__this_00 = BallMgr_TypeInfo->static_fields->I;
			if (__this_00 == (BallMgr_o *)0x0) goto LAB_1804de0e6;
			iVar6 = BallMgr__GetNumReadyFollowers(__this_00);
			iVar1 = (iVar1 - iVar2) + -1;
			this->_isLoaded = iVar1 < iVar6;
			pUVar7 = this->Img;
			if (iVar6 <= iVar1) goto LAB_1804de0ce;
		}
		else {
			__this_01 = this->_hero;
			if (__this_01 == (HeroInst_o *)0x0) goto LAB_1804de0e6;
			bVar5 = HeroInst__IsReadyToShoot(__this_01);
			pUVar7 = this->Img;
			this->_isLoaded = bVar5;
			if (!bVar5) {
	LAB_1804de0ce:
				if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804de0e6;
				pUVar8 = pUVar7->klass;
				fStack_18 = 0.0;
				fStack_14 = 0.0;
				fStack_10 = 0.0;
				fStack_c = 1.0;
				goto LAB_1804de08e;
			}
		}
		if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) {
	LAB_1804de0e6:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		fStack_18 = this->_c.r;
		fStack_14 = this->_c.g;
		fStack_10 = this->_c.b;
		fStack_c = this->_c.a;
		pUVar8 = pUVar7->klass;
	LAB_1804de08e:
		(*(pUVar8->vtable)._23_set_color.methodPtr)(pUVar7,&fStack_18,(pUVar8->vtable)._23_set_color.method);
		return;
	}

	// RVA: 0x4DE0F0 Offset: 0x4DD4F0 VA: 0x1804DE0F0
	public void SetLoaded(bool isLoaded)
	{
		// Ghidra: void AmmoItem__SetLoaded(AmmoItem_o *this, bool isLoaded, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		code *pcVar2;
		UnityEngine_UI_Image_c *pUVar3;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		this->_isLoaded = isLoaded;
		pUVar1 = this->Img;
		if (isLoaded) {
			if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804de145;
			fStack_18 = this->_c.r;
			fStack_14 = this->_c.g;
			fStack_10 = this->_c.b;
			fStack_c = this->_c.a;
			pUVar3 = pUVar1->klass;
		}
		else {
			if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
	LAB_1804de145:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pUVar3 = pUVar1->klass;
			fStack_18 = 0.0;
			fStack_14 = 0.0;
			fStack_10 = 0.0;
			fStack_c = 1.0;
		}
		(*(pUVar3->vtable)._23_set_color.methodPtr)(pUVar1,&fStack_18,(pUVar3->vtable)._23_set_color.method);
		return;
	}

	// RVA: 0x4DDFD0 Offset: 0x4DD3D0 VA: 0x1804DDFD0
	public bool IsLoaded()
	{
		// Ghidra: bool AmmoItem__IsLoaded__ICF4(AmmoItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isLoaded;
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
