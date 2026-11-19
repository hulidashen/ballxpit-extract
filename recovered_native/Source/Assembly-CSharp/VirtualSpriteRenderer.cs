// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: VirtualSpriteRenderer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class VirtualSpriteRenderer // TypeDefIndex: 1268
{
	// Fields
	public Sprite sprite; // 0x10
	public int sortingLayerID; // 0x18
	public string sortingLayerName; // 0x20
	public int sortingOrder; // 0x28
	public Color color; // 0x2C
	public Material material; // 0x40
	public bool flipX; // 0x48
	public bool flipY; // 0x49

	// Methods

	// RVA: 0x5DA440 Offset: 0x5D9840 VA: 0x1805DA440
	public void .ctor(SpriteRenderer spriteRenderer)
	{
		// Ghidra: void VirtualSpriteRenderer___ctor(VirtualSpriteRenderer_o *this, UnityEngine_SpriteRenderer_o *spriteRenderer, MethodInfo *method)
		code *pcVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		bool bVar5;
		int32_t iVar6;
		UnityEngine_Sprite_o *pUVar7;
		System_String_o *pSVar8;
		UnityEngine_Material_o *pUVar9;
		UnityEngine_Material_o *__this_00;
		UnityEngine_Color_o *pUVar10;
		UnityEngine_Color_o UStack_18;

		if (DAT_183442a75 == '\0') {
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14130/*"_Color"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183442a75 = '\x01';
		}
		this->sortingLayerName = "";
		thunk_FUN_180331db0(&this->sortingLayerName);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)spriteRenderer,(UnityEngine_Object_o *)0x0);
		if (spriteRenderer != (UnityEngine_SpriteRenderer_o *)0x0) {
			if (bVar5) {
				pUVar7 = UnityEngine_SpriteRenderer__get_sprite(spriteRenderer);
				this->sprite = pUVar7;
				thunk_FUN_180331db0(&this->fields);
			}
			iVar6 = UnityEngine_Renderer__get_sortingLayerID((UnityEngine_Renderer_o *)spriteRenderer);
			this->sortingLayerID = iVar6;
			pSVar8 = UnityEngine_Renderer__get_sortingLayerName((UnityEngine_Renderer_o *)spriteRenderer);
			this->sortingLayerName = pSVar8;
			thunk_FUN_180331db0(&this->sortingLayerName);
			iVar6 = UnityEngine_Renderer__get_sortingOrder((UnityEngine_Renderer_o *)spriteRenderer);
			this->sortingOrder = iVar6;
			bVar5 = UnityEngine_SpriteRenderer__get_flipX(spriteRenderer);
			this->flipX = bVar5;
			bVar5 = UnityEngine_SpriteRenderer__get_flipY(spriteRenderer);
			this->flipY = bVar5;
			pUVar9 = UnityEngine_Renderer__GetSharedMaterial__ICF2((UnityEngine_Renderer_o *)spriteRenderer);
			__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
			UnityEngine_Material___ctor(__this_00,pUVar9);
			this->material = __this_00;
			thunk_FUN_180331db0(&this->material,__this_00);
			pUVar9 = this->material;
			if (pUVar9 != (UnityEngine_Material_o *)0x0) {
				bVar5 = UnityEngine_Material__HasProperty(pUVar9,"_Color");
				if (!bVar5) {
					pUVar10 = UnityEngine_SpriteRenderer__get_color(&UStack_18,spriteRenderer);
					fVar2 = pUVar10->g;
					fVar3 = pUVar10->b;
					fVar4 = pUVar10->a;
					this->color.r = pUVar10->r;
					this->color.g = fVar2;
					this->color.b = fVar3;
					this->color.a = fVar4;
					return;
				}
				pUVar9 = this->material;
				if (pUVar9 != (UnityEngine_Material_o *)0x0) {
					pUVar10 = UnityEngine_Material__GetColor(&UStack_18,pUVar9,"_Color");
					fVar2 = pUVar10->g;
					fVar3 = pUVar10->b;
					fVar4 = pUVar10->a;
					this->color.r = pUVar10->r;
					this->color.g = fVar2;
					this->color.b = fVar3;
					this->color.a = fVar4;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}
