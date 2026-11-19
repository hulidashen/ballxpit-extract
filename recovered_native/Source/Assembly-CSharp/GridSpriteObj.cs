// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridSpriteObj
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridSpriteObj : MonoBehaviour // TypeDefIndex: 778
{
	// Fields
	public SpriteAnimator SprAnimator; // 0x20
	public SpriteRenderer Rend; // 0x28
	public SortingGroup SortGrp; // 0x30
	public SetAtlasUvs AtlasUvSetter; // 0x38
	public MeshFilter MeshFilt; // 0x40
	public MeshRenderer MeshRend; // 0x48
	public bool IgnoreMats; // 0x50

	// Methods

	// RVA: 0x4610D0 Offset: 0x4604D0 VA: 0x1804610D0
	private void OnValidate()
	{
		// Ghidra: void GridSpriteObj__OnValidate(GridSpriteObj_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *pUVar3;
		SpriteAnimator_o *pSVar4;
		UnityEngine_SpriteRenderer_o *pUVar5;
		UnityEngine_Rendering_SortingGroup_o *pUVar6;

		if (DAT_18344219d == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SortingGroup>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SpriteAnimator>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344219d = '\x01';
		}
		pUVar3 = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<SpriteAnimator>__);
		bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pSVar4 = (SpriteAnimator_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<SpriteAnimator>__);
			this->SprAnimator = pSVar4;
			thunk_FUN_180331db0(&this->SprAnimator,pSVar4);
		}
		pUVar3 = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
		bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar5 = (UnityEngine_SpriteRenderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
			this->Rend = pUVar5;
			thunk_FUN_180331db0(&this->Rend,pUVar5);
		}
		pUVar3 = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<SortingGroup>__);
		bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar6 = (UnityEngine_Rendering_SortingGroup_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<SortingGroup>__);
			this->SortGrp = pUVar6;
			thunk_FUN_180331db0(&this->SortGrp);
		}
		pSVar4 = this->SprAnimator;
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar4,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pSVar4 = this->SprAnimator;
			if (pSVar4 == (SpriteAnimator_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			pSVar4->Rend = this->Rend;
			thunk_FUN_180331db0(&pSVar4->Rend);
		}
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Awake()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x461580 Offset: 0x460980 VA: 0x180461580
	public void SetSortLayer(SortLayerType st)
	{
		// Ghidra: void GridSpriteObj__SetSortLayer(GridSpriteObj_o *this, int32_t st, MethodInfo *method)
		ColMgr_o *__this_00;
		code *pcVar1;
		int32_t sl;

		if (DAT_18344219e == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			DAT_18344219e = '\x01';
		}
		__this_00 = ColMgr_TypeInfo->static_fields->I;
		if (__this_00 != (ColMgr_o *)0x0) {
			sl = ColMgr__GetSortLayer(__this_00,st);
			GridSpriteObj__SetSortLayer(this,sl);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x461600 Offset: 0x460A00 VA: 0x180461600
	public void SetSortLayer(int sl)
	{
		// Ghidra: void GridSpriteObj__SetSortLayer(GridSpriteObj_o *this, int32_t sl, MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_SpriteRenderer_o *pUVar1;
		UnityEngine_Rendering_SortingGroup_o *__this_00;
		code *pcVar2;
		bool bVar3;

		if (DAT_18344219f == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344219f = '\x01';
		}
		x = (UnityEngine_Object_o *)this->SortGrp;
		bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pUVar1 = this->Rend;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pUVar1 = this->Rend;
				if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1804616c9;
				UnityEngine_Renderer__set_sortingLayerID((UnityEngine_Renderer_o *)pUVar1,sl);
			}
			return;
		}
		__this_00 = this->SortGrp;
		if (__this_00 != (UnityEngine_Rendering_SortingGroup_o *)0x0) {
			UnityEngine_Rendering_SortingGroup__set_sortingLayerID(__this_00,sl);
			return;
		}
	LAB_1804616c9:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x460DA0 Offset: 0x4601A0 VA: 0x180460DA0
	public int GetSortLayerID()
	{
		// Ghidra: int32_t GridSpriteObj__GetSortLayerID(GridSpriteObj_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_SpriteRenderer_o *pUVar1;
		UnityEngine_Rendering_SortingGroup_o *__this_00;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;

		if (DAT_1834421a0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421a0 = '\x01';
		}
		x = (UnityEngine_Object_o *)this->SortGrp;
		bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			__this_00 = this->SortGrp;
			if (__this_00 != (UnityEngine_Rendering_SortingGroup_o *)0x0) {
				iVar4 = UnityEngine_Rendering_SortingGroup__get_sortingLayerID(__this_00);
				return iVar4;
			}
		}
		else {
			pUVar1 = this->Rend;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				return 0;
			}
			pUVar1 = this->Rend;
			if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
				iVar4 = UnityEngine_Renderer__get_sortingLayerID((UnityEngine_Renderer_o *)pUVar1);
				return iVar4;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x4616D0 Offset: 0x460AD0 VA: 0x1804616D0
	public void SetSortOrder(int ord)
	{
		// Ghidra: void GridSpriteObj__SetSortOrder(GridSpriteObj_o *this, int32_t ord, MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_SpriteRenderer_o *pUVar1;
		UnityEngine_Rendering_SortingGroup_o *__this_00;
		code *pcVar2;
		bool bVar3;

		if (DAT_1834421a1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421a1 = '\x01';
		}
		x = (UnityEngine_Object_o *)this->SortGrp;
		bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pUVar1 = this->Rend;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pUVar1 = this->Rend;
				if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_180461799;
				UnityEngine_Renderer__set_sortingOrder((UnityEngine_Renderer_o *)pUVar1,ord);
			}
			return;
		}
		__this_00 = this->SortGrp;
		if (__this_00 != (UnityEngine_Rendering_SortingGroup_o *)0x0) {
			UnityEngine_Rendering_SortingGroup__set_sortingOrder(__this_00,ord);
			return;
		}
	LAB_180461799:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x460E70 Offset: 0x460270 VA: 0x180460E70
	public int GetSortOrder()
	{
		// Ghidra: int32_t GridSpriteObj__GetSortOrder(GridSpriteObj_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_SpriteRenderer_o *pUVar1;
		UnityEngine_Rendering_SortingGroup_o *__this_00;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;

		if (DAT_1834421a2 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421a2 = '\x01';
		}
		x = (UnityEngine_Object_o *)this->SortGrp;
		bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			__this_00 = this->SortGrp;
			if (__this_00 != (UnityEngine_Rendering_SortingGroup_o *)0x0) {
				iVar4 = UnityEngine_Rendering_SortingGroup__get_sortingOrder(__this_00);
				return iVar4;
			}
		}
		else {
			pUVar1 = this->Rend;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				return 0;
			}
			pUVar1 = this->Rend;
			if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
				iVar4 = UnityEngine_Renderer__get_sortingOrder((UnityEngine_Renderer_o *)pUVar1);
				return iVar4;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x4617A0 Offset: 0x460BA0 VA: 0x1804617A0
	public void SetSprite(Sprite spr)
	{
		// Ghidra: void GridSpriteObj__SetSprite(GridSpriteObj_o *this, UnityEngine_Sprite_o *spr, MethodInfo *method)
		UnityEngine_SpriteRenderer_o *pUVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_1834421a3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421a3 = '\x01';
		}
		pUVar1 = this->Rend;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar1 = this->Rend;
			if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			UnityEngine_SpriteRenderer__set_sprite(pUVar1,spr);
		}
		return;
	}

	// RVA: 0x4613A0 Offset: 0x4607A0 VA: 0x1804613A0
	public void SetMat(Material mat)
	{
		// Ghidra: void GridSpriteObj__SetMat(GridSpriteObj_o *this, UnityEngine_Material_o *mat, MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_SpriteRenderer_o *pUVar1;
		AllIn1SpriteShader_SetAtlasUvs_o *pAVar2;
		UnityEngine_Renderer_o *__this_00;
		code *pcVar3;
		bool bVar4;

		if (DAT_1834421a4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421a4 = '\x01';
		}
		if (this->IgnoreMats == false) {
			x = (UnityEngine_Object_o *)this->MeshRend;
			bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				__this_00 = (UnityEngine_Renderer_o *)this->MeshRend;
				if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
					UnityEngine_Renderer__SetMaterial__ICF3(__this_00,mat);
					return;
				}
	LAB_1804614b4:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			pUVar1 = this->Rend;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pUVar1 = this->Rend;
				if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1804614b4;
				UnityEngine_Renderer__SetMaterial__ICF3((UnityEngine_Renderer_o *)pUVar1,mat);
				pAVar2 = this->AtlasUvSetter;
				bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pAVar2,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					pAVar2 = this->AtlasUvSetter;
					if (pAVar2 == (AllIn1SpriteShader_SetAtlasUvs_o *)0x0) goto LAB_1804614b4;
					AllIn1SpriteShader_SetAtlasUvs__GetAndSetUVs(pAVar2);
				}
			}
		}
		return;
	}

	// RVA: 0x460F40 Offset: 0x460340 VA: 0x180460F40
	public void LayerRightInFrontOf(GridSpriteObj other)
	{
		// Ghidra: void GridSpriteObj__LayerRightInFrontOf(GridSpriteObj_o *this, GridSpriteObj_o *other, MethodInfo *method)
		UnityEngine_Object_o *pUVar1;
		UnityEngine_SpriteRenderer_o *pUVar2;
		UnityEngine_Rendering_SortingGroup_o *pUVar3;
		code *pcVar4;
		bool bVar5;
		int32_t sl;
		int32_t iVar6;

		if (other != (GridSpriteObj_o *)0x0) {
			if (DAT_1834421a0 == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_1834421a0 = '\x01';
			}
			pUVar1 = (UnityEngine_Object_o *)other->SortGrp;
			bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
			iVar6 = 0;
			if (bVar5) {
				pUVar3 = other->SortGrp;
				if (pUVar3 == (UnityEngine_Rendering_SortingGroup_o *)0x0) goto LAB_1804610c3;
				sl = UnityEngine_Rendering_SortingGroup__get_sortingLayerID(pUVar3);
			}
			else {
				pUVar2 = other->Rend;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					pUVar2 = other->Rend;
					if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1804610c3;
					sl = UnityEngine_Renderer__get_sortingLayerID((UnityEngine_Renderer_o *)pUVar2);
				}
				else {
					sl = 0;
				}
			}
			GridSpriteObj__SetSortLayer(this,sl);
			if (DAT_1834421a2 == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_1834421a2 = '\x01';
			}
			pUVar1 = (UnityEngine_Object_o *)other->SortGrp;
			bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pUVar3 = other->SortGrp;
				if (pUVar3 == (UnityEngine_Rendering_SortingGroup_o *)0x0) goto LAB_1804610c3;
				iVar6 = UnityEngine_Rendering_SortingGroup__get_sortingOrder(pUVar3);
			}
			else {
				pUVar2 = other->Rend;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					pUVar2 = other->Rend;
					if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1804610c3;
					iVar6 = UnityEngine_Renderer__get_sortingOrder((UnityEngine_Renderer_o *)pUVar2);
				}
			}
			GridSpriteObj__SetSortOrder(this,iVar6 + 1);
			return;
		}
	LAB_1804610c3:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4614C0 Offset: 0x4608C0 VA: 0x1804614C0
	public void SetPos(Vector3 pos)
	{
		// Ghidra: void GridSpriteObj__SetPos(GridSpriteObj_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *pUVar2;
		UnityEngine_Vector3_o *pUVar3;
		UnityEngine_Vector3_o UStack_18;

		pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.z = pos->z;
			UStack_18.x = pos->x;
			UStack_18.y = pos->y;
			UnityEngine_Transform__set_position(pUVar2,&UStack_18);
			pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
				pUVar3 = UnityEngine_Transform__get_position(&UStack_18,pUVar2);
				GridSpriteObj__SetSortOrder(this,10000 - (int)(pUVar3->y * 10.0));
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x461280 Offset: 0x460680 VA: 0x180461280
	public void RefreshSortOrder()
	{
		// Ghidra: void GridSpriteObj__RefreshSortOrder(GridSpriteObj_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar2;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
			GridSpriteObj__SetSortOrder(this,10000 - (int)(pUVar2->y * 10.0));
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4612E0 Offset: 0x4606E0 VA: 0x1804612E0
	public void RefreshSortOrder(Vector3 pos)
	{
		// Ghidra: void GridSpriteObj__RefreshSortOrder(GridSpriteObj_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		GridSpriteObj__SetSortOrder(this,10000 - (int)(pos->y * 10.0));
		return;
	}

	// RVA: 0x461550 Offset: 0x460950 VA: 0x180461550
	public void SetRendEnabled(bool isOn)
	{
		// Ghidra: void GridSpriteObj__SetRendEnabled(GridSpriteObj_o *this, bool isOn, MethodInfo *method)
		code *pcVar1;
		UnityEngine_GameObject_o *__this_00;

		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_00,isOn);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x461310 Offset: 0x460710 VA: 0x180461310
	public void SetColor(Color c)
	{
		// Ghidra: void GridSpriteObj__SetColor(GridSpriteObj_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		UnityEngine_SpriteRenderer_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834421a5 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421a5 = '\x01';
		}
		pUVar1 = this->Rend;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar1 = this->Rend;
			if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			UStack_18.r = c->r;
			UStack_18.g = c->g;
			UStack_18.b = c->b;
			UStack_18.a = c->a;
			UnityEngine_SpriteRenderer__set_color(pUVar1,&UStack_18);
		}
		return;
	}

	// RVA: 0x460CF0 Offset: 0x4600F0 VA: 0x180460CF0
	public Material GetMat()
	{
		// Ghidra: UnityEngine_Material_o * GridSpriteObj__GetMat(GridSpriteObj_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		code *pcVar1;
		bool bVar2;
		UnityEngine_Material_o *pUVar3;
		UnityEngine_SpriteRenderer_o *pUVar4;

		if (DAT_1834421a6 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421a6 = '\x01';
		}
		x = (UnityEngine_Object_o *)this->MeshRend;
		bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar4 = (UnityEngine_SpriteRenderer_o *)this->MeshRend;
		}
		else {
			pUVar4 = this->Rend;
			bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				return (UnityEngine_Material_o *)0x0;
			}
			pUVar4 = this->Rend;
		}
		if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
			pUVar3 = UnityEngine_Renderer__GetMaterial__ICF2((UnityEngine_Renderer_o *)pUVar4);
			return pUVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
		return pUVar3;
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
