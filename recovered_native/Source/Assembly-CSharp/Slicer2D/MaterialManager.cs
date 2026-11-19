// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.MaterialManager
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class MaterialManager // TypeDefIndex: 1687
{
	// Fields
	private static SmartMaterial vertexLit; // 0x0
	private static SmartMaterial additive; // 0x8
	private static SmartMaterial alpha; // 0x10
	private static SmartMaterial sprite; // 0x18

	// Methods

	// RVA: 0x696180 Offset: 0x695580 VA: 0x180696180
	private static SmartMaterial GetVertexLit()
	{
		// Ghidra: Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetVertexLit(MethodInfo *method)
		byte bVar1;
		UnityEngine_Material_o *pUVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		Slicer2D_SmartMaterial_o *pSVar6;
		UnityEngine_Texture_o *pUVar7;
		System_String_o *path;
		UnityEngine_Texture_o *value;

		if (DAT_183443160 == '\0') {
			FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Texture_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12125/*"Sprites/Default"*/);
			FUN_1802b54c0(&StringLiteral_15366/*"Textures/LineTexture16"*/);
			FUN_1802b54c0(&StringLiteral_13207/*"Legacy Shaders/Transparent/VertexLit"*/);
			DAT_183443160 = '\x01';
		}
		if (Slicer2D_MaterialManager_TypeInfo->static_fields->vertexLit != (Slicer2D_SmartMaterial_o *)0x0) {
			pUVar2 = (Slicer2D_MaterialManager_TypeInfo->static_fields->vertexLit->fields).material;
			bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
			if (!bVar4) goto LAB_180696316;
		}
		iVar5 = Slicer2D_Slicer2DSettings__GetRenderingPipeline();
		if (iVar5 == 0) {
			pSVar6 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
			path = "Legacy Shaders/Transparent/VertexLit";
		}
		else {
			pSVar6 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
			path = "Sprites/Default";
		}
		Slicer2D_SmartMaterial___ctor(pSVar6,path);
		Slicer2D_MaterialManager_TypeInfo->static_fields->vertexLit = pSVar6;
		thunk_FUN_180331db0(Slicer2D_MaterialManager_TypeInfo->static_fields);
		if (Slicer2D_MaterialManager_TypeInfo->static_fields->vertexLit != (Slicer2D_SmartMaterial_o *)0x0) {
			pSVar6 = Slicer2D_MaterialManager_TypeInfo->static_fields->vertexLit;
			pUVar7 = (UnityEngine_Texture_o *)UnityEngine_Resources__Load("Textures/LineTexture16");
			value = (UnityEngine_Texture_o *)0x0;
			if (pUVar7 != (UnityEngine_Texture_o *)0x0) {
				bVar1 = (UnityEngine_Texture_TypeInfo->_2).naturalAligment;
				if (((pUVar7->klass->_2).naturalAligment < bVar1) || (bVar4 = true,(pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_Texture_TypeInfo)) {
					bVar4 = false;
				}
				if (bVar4) {
					value = pUVar7;
				}
			}
			pUVar2 = pSVar6->material;
			if (pUVar2 == (UnityEngine_Material_o *)0x0) {
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				pSVar6 = (Slicer2D_SmartMaterial_o *)(*pcVar3)();
				return pSVar6;
			}
			UnityEngine_Material__set_mainTexture(pUVar2,value);
		}
	LAB_180696316:
		return Slicer2D_MaterialManager_TypeInfo->static_fields->vertexLit;
	}

	// RVA: 0x695BA0 Offset: 0x694FA0 VA: 0x180695BA0
	private static SmartMaterial GetAdditive()
	{
		// Ghidra: Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetAdditive(MethodInfo *method)
		UnityEngine_Material_o *x;
		bool bVar1;
		Slicer2D_SmartMaterial_o *this;

		if (DAT_183443161 == '\0') {
			FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
			FUN_1802b54c0(&StringLiteral_16371/*"Mobile/Particles/Additive"*/);
			DAT_183443161 = '\x01';
		}
		if (Slicer2D_MaterialManager_TypeInfo->static_fields->additive != (Slicer2D_SmartMaterial_o *)0x0) {
			x = (Slicer2D_MaterialManager_TypeInfo->static_fields->additive->fields).material;
			bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar1) goto LAB_180695c79;
		}
		this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(this,"Mobile/Particles/Additive");
		Slicer2D_MaterialManager_TypeInfo->static_fields->additive = this;
		thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->additive,this);
	LAB_180695c79:
		return Slicer2D_MaterialManager_TypeInfo->static_fields->additive;
	}

	// RVA: 0x695DE0 Offset: 0x6951E0 VA: 0x180695DE0
	private static SmartMaterial GetAlpha()
	{
		// Ghidra: Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetAlpha(MethodInfo *method)
		UnityEngine_Material_o *x;
		bool bVar1;
		Slicer2D_SmartMaterial_o *this;

		if (DAT_183443162 == '\0') {
			FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
			FUN_1802b54c0(&StringLiteral_16378/*"Mobile/Particles/Alpha Blended"*/);
			DAT_183443162 = '\x01';
		}
		if (Slicer2D_MaterialManager_TypeInfo->static_fields->alpha != (Slicer2D_SmartMaterial_o *)0x0) {
			x = (Slicer2D_MaterialManager_TypeInfo->static_fields->alpha->fields).material;
			bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar1) goto LAB_180695eb9;
		}
		this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(this,"Mobile/Particles/Alpha Blended");
		Slicer2D_MaterialManager_TypeInfo->static_fields->alpha = this;
		thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->alpha,this);
	LAB_180695eb9:
		return Slicer2D_MaterialManager_TypeInfo->static_fields->alpha;
	}

	// RVA: 0x696020 Offset: 0x695420 VA: 0x180696020
	private static SmartMaterial GetSprite()
	{
		// Ghidra: Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetSprite(MethodInfo *method)
		UnityEngine_Material_o *x;
		bool bVar1;
		Slicer2D_SmartMaterial_o *this;

		if (DAT_183443163 == '\0') {
			FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12069/*"Sprite/Default"*/);
			DAT_183443163 = '\x01';
		}
		if (Slicer2D_MaterialManager_TypeInfo->static_fields->sprite != (Slicer2D_SmartMaterial_o *)0x0) {
			x = (Slicer2D_MaterialManager_TypeInfo->static_fields->sprite->fields).material;
			bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar1) goto LAB_1806960f9;
		}
		this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(this,"Sprite/Default");
		Slicer2D_MaterialManager_TypeInfo->static_fields->sprite = this;
		thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->sprite,this);
	LAB_1806960f9:
		return Slicer2D_MaterialManager_TypeInfo->static_fields->sprite;
	}

	// RVA: 0x696120 Offset: 0x695520 VA: 0x180696120
	public static SmartMaterial GetVertexLitCopy()
	{
		// Ghidra: Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetVertexLitCopy(MethodInfo *method)
		Slicer2D_SmartMaterial_o *met;
		Slicer2D_SmartMaterial_o *this;

		if (DAT_183443164 == '\0') {
			FUN_1802b54c0();
			DAT_183443164 = '\x01';
		}
		met = Slicer2D_MaterialManager__GetVertexLit();
		this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(this,met);
		return this;
	}

	// RVA: 0x695A60 Offset: 0x694E60 VA: 0x180695A60
	public static SmartMaterial GetAdditiveCopy()
	{
		// Ghidra: Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetAdditiveCopy(MethodInfo *method)
		UnityEngine_Material_o *x;
		bool bVar1;
		Slicer2D_SmartMaterial_o *pSVar2;
		Slicer2D_SmartMaterial_o *this;

		if (DAT_183443165 == '\0') {
			FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
			DAT_183443165 = '\x01';
		}
		if (DAT_183443161 == '\0') {
			FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
			FUN_1802b54c0(&StringLiteral_16371/*"Mobile/Particles/Additive"*/);
			DAT_183443161 = '\x01';
		}
		if (Slicer2D_MaterialManager_TypeInfo->static_fields->additive != (Slicer2D_SmartMaterial_o *)0x0) {
			x = (Slicer2D_MaterialManager_TypeInfo->static_fields->additive->fields).material;
			bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar1) goto LAB_180695b56;
		}
		pSVar2 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(pSVar2,"Mobile/Particles/Additive");
		Slicer2D_MaterialManager_TypeInfo->static_fields->additive = pSVar2;
		thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->additive,pSVar2);
	LAB_180695b56:
		pSVar2 = Slicer2D_MaterialManager_TypeInfo->static_fields->additive;
		this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(this,pSVar2);
		return this;
	}

	// RVA: 0x695CA0 Offset: 0x6950A0 VA: 0x180695CA0
	public static SmartMaterial GetAlphaCopy()
	{
		// Ghidra: Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetAlphaCopy(MethodInfo *method)
		UnityEngine_Material_o *x;
		bool bVar1;
		Slicer2D_SmartMaterial_o *pSVar2;
		Slicer2D_SmartMaterial_o *this;

		if (DAT_183443166 == '\0') {
			FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
			DAT_183443166 = '\x01';
		}
		if (DAT_183443162 == '\0') {
			FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
			FUN_1802b54c0(&StringLiteral_16378/*"Mobile/Particles/Alpha Blended"*/);
			DAT_183443162 = '\x01';
		}
		if (Slicer2D_MaterialManager_TypeInfo->static_fields->alpha != (Slicer2D_SmartMaterial_o *)0x0) {
			x = (Slicer2D_MaterialManager_TypeInfo->static_fields->alpha->fields).material;
			bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar1) goto LAB_180695d96;
		}
		pSVar2 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(pSVar2,"Mobile/Particles/Alpha Blended");
		Slicer2D_MaterialManager_TypeInfo->static_fields->alpha = pSVar2;
		thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->alpha,pSVar2);
	LAB_180695d96:
		pSVar2 = Slicer2D_MaterialManager_TypeInfo->static_fields->alpha;
		this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(this,pSVar2);
		return this;
	}

	// RVA: 0x695EE0 Offset: 0x6952E0 VA: 0x180695EE0
	public static SmartMaterial GetSpriteCopy()
	{
		// Ghidra: Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetSpriteCopy(MethodInfo *method)
		UnityEngine_Material_o *x;
		bool bVar1;
		Slicer2D_SmartMaterial_o *pSVar2;
		Slicer2D_SmartMaterial_o *this;

		if (DAT_183443167 == '\0') {
			FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
			DAT_183443167 = '\x01';
		}
		if (DAT_183443163 == '\0') {
			FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12069/*"Sprite/Default"*/);
			DAT_183443163 = '\x01';
		}
		if (Slicer2D_MaterialManager_TypeInfo->static_fields->sprite != (Slicer2D_SmartMaterial_o *)0x0) {
			x = (Slicer2D_MaterialManager_TypeInfo->static_fields->sprite->fields).material;
			bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar1) goto LAB_180695fd6;
		}
		pSVar2 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(pSVar2,"Sprite/Default");
		Slicer2D_MaterialManager_TypeInfo->static_fields->sprite = pSVar2;
		thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->sprite,pSVar2);
	LAB_180695fd6:
		pSVar2 = Slicer2D_MaterialManager_TypeInfo->static_fields->sprite;
		this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(this,pSVar2);
		return this;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
