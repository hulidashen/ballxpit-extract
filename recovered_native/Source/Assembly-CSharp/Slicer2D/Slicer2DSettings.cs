// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DSettings（另含 5 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Slicer2DSettings : MonoBehaviour // TypeDefIndex: 1670
{
	// Fields
	public static Slicer2DSettingsProfile profile; // 0x0

	// Methods

	// RVA: 0x683AF0 Offset: 0x682EF0 VA: 0x180683AF0
	public static Slicer2DSettingsProfile GetProfile()
	{
		// Ghidra: Slicer2D_Slicer2DSettingsProfile_o * Slicer2D_Slicer2DSettings__GetProfile(MethodInfo *method)
		byte bVar1;
		bool bVar2;
		Slicer2D_Slicer2DSettingsProfile_o *pSVar3;
		Slicer2D_Slicer2DSettingsProfile_o *pSVar4;
		Slicer2D_Slicer2DSettingsProfile_o *pSVar5;

		if (DAT_183443126 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DSettingsProfile_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DSettings_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5003/*"Profiles/Default"*/);
			DAT_183443126 = '\x01';
		}
		pSVar5 = Slicer2D_Slicer2DSettings_TypeInfo->static_fields->profile;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pSVar5,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pSVar3 = (Slicer2D_Slicer2DSettingsProfile_o *)UnityEngine_Resources__Load("Profiles/Default");
			pSVar5 = (Slicer2D_Slicer2DSettingsProfile_o *)0x0;
			if (pSVar3 == (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
				Slicer2D_Slicer2DSettings_TypeInfo->static_fields->profile = (Slicer2D_Slicer2DSettingsProfile_o *)0x0;
			}
			else {
				bVar1 = (Slicer2D_Slicer2DSettingsProfile_TypeInfo->_2).naturalAligment;
				if (((pSVar3->klass->_2).naturalAligment < bVar1) || (bVar2 = true,(pSVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Slicer2D_Slicer2DSettingsProfile_TypeInfo)) {
					bVar2 = false;
				}
				pSVar4 = pSVar5;
				if (bVar2) {
					pSVar4 = pSVar3;
				}
				Slicer2D_Slicer2DSettings_TypeInfo->static_fields->profile = pSVar4;
				bVar1 = (Slicer2D_Slicer2DSettingsProfile_TypeInfo->_2).naturalAligment;
				if (((pSVar3->klass->_2).naturalAligment < bVar1) || (bVar2 = true,(pSVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Slicer2D_Slicer2DSettingsProfile_TypeInfo)) {
					bVar2 = false;
				}
				if (bVar2) {
					pSVar5 = pSVar3;
				}
			}
			thunk_FUN_180331db0(Slicer2D_Slicer2DSettings_TypeInfo->static_fields,pSVar5);
		}
		return Slicer2D_Slicer2DSettings_TypeInfo->static_fields->profile;
	}

	// RVA: 0x683700 Offset: 0x682B00 VA: 0x180683700
	public static bool GetBatching(bool setting)
	{
		// Ghidra: bool Slicer2D_Slicer2DSettings__GetBatching(bool setting, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		Slicer2D_Slicer2DSettingsProfile_o *x;

		if (DAT_183443127 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0();
			DAT_183443127 = '\x01';
		}
		x = Slicer2D_Slicer2DSettings__GetProfile();
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			UnityEngine_Debug__LogWarning((Il2CppObject *)"Profile Settings Are Missing");
			return setting;
		}
		if (x == (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar4 = (*pcVar2)();
			return (bool)uVar4;
		}
		iVar1 = x->batching;
		if (iVar1 == 1) {
			return true;
		}
		if (iVar1 == 2) {
			setting = false;
		}
		return setting;
	}

	// RVA: 0x6837E0 Offset: 0x682BE0 VA: 0x1806837E0
	public static Slicer2D.CenterOfSliceTransform GetCenterOfSliceTransform(Slicer2D.CenterOfSliceTransform setting)
	{
		// Ghidra: int32_t Slicer2D_Slicer2DSettings__GetCenterOfSliceTransform(int32_t setting, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		Slicer2D_Slicer2DSettingsProfile_o *x;

		if (DAT_183443128 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0();
			DAT_183443128 = '\x01';
		}
		x = Slicer2D_Slicer2DSettings__GetProfile();
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			UnityEngine_Debug__LogWarning((Il2CppObject *)"Profile Settings Are Missing");
		}
		else {
			if (x == (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				iVar3 = (*pcVar1)();
				return iVar3;
			}
			if (x->centerOfSliceTransform != 0) {
				return x->centerOfSliceTransform + -1;
			}
		}
		return setting;
	}

	// RVA: 0x683D10 Offset: 0x683110 VA: 0x180683D10
	public static PolygonTriangulator2D.Triangulation GetTriangulation(PolygonTriangulator2D.Triangulation setting)
	{
		// Ghidra: int32_t Slicer2D_Slicer2DSettings__GetTriangulation(int32_t setting, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		Slicer2D_Slicer2DSettingsProfile_o *x;

		if (DAT_183443129 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0();
			DAT_183443129 = '\x01';
		}
		x = Slicer2D_Slicer2DSettings__GetProfile();
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			UnityEngine_Debug__LogWarning((Il2CppObject *)"Profile Settings Are Missing");
		}
		else {
			if (x == (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				iVar3 = (*pcVar1)();
				return iVar3;
			}
			if (x->triangulation != 0) {
				return x->triangulation + -1;
			}
		}
		return setting;
	}

	// RVA: 0x6838B0 Offset: 0x682CB0 VA: 0x1806838B0
	public static Slicer2D.InstantiationMethod GetComponentsCopy(Slicer2D.InstantiationMethod setting)
	{
		// Ghidra: int32_t Slicer2D_Slicer2DSettings__GetComponentsCopy(int32_t setting, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		Slicer2D_Slicer2DSettingsProfile_o *x;

		if (DAT_18344312a == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0();
			DAT_18344312a = '\x01';
		}
		x = Slicer2D_Slicer2DSettings__GetProfile();
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			UnityEngine_Debug__LogWarning((Il2CppObject *)"Profile Settings Are Missing");
		}
		else {
			if (x == (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				iVar3 = (*pcVar1)();
				return iVar3;
			}
			if (x->componentsCopy != 0) {
				return x->componentsCopy + -1;
			}
		}
		return setting;
	}

	// RVA: 0x683A30 Offset: 0x682E30 VA: 0x180683A30
	public static float GetGarbageCollector()
	{
		// Ghidra: float Slicer2D_Slicer2DSettings__GetGarbageCollector(MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		Slicer2D_Slicer2DSettingsProfile_o *x;
		float fVar3;

		if (DAT_18344312b == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0();
			DAT_18344312b = '\x01';
		}
		x = Slicer2D_Slicer2DSettings__GetProfile();
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			UnityEngine_Debug__LogWarning((Il2CppObject *)"Profile Settings Are Missing");
		}
		else {
			if (x == (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				fVar3 = (float)(*pcVar1)();
				return fVar3;
			}
			if (x->garbageCollector != bVar2) {
				return x->garbageCollectorSize;
			}
		}
		return -1.0;
	}

	// RVA: 0x683C60 Offset: 0x683060 VA: 0x180683C60
	public static Slicer2DSettings.RenderingPipeline GetRenderingPipeline()
	{
		// Ghidra: int32_t Slicer2D_Slicer2DSettings__GetRenderingPipeline(MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		Slicer2D_Slicer2DSettingsProfile_o *x;

		if (DAT_18344312c == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0();
			DAT_18344312c = '\x01';
		}
		x = Slicer2D_Slicer2DSettings__GetProfile();
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			if (x != (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
				return x->renderingPipeline;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			iVar3 = (*pcVar1)();
			return iVar3;
		}
		UnityEngine_Debug__LogWarning((Il2CppObject *)"Profile Settings Are Missing");
		return 0;
	}

	// RVA: 0x683980 Offset: 0x682D80 VA: 0x180683980
	public static int GetExplosionSlices()
	{
		// Ghidra: int32_t Slicer2D_Slicer2DSettings__GetExplosionSlices(MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		Slicer2D_Slicer2DSettingsProfile_o *x;

		if (DAT_18344312d == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0();
			DAT_18344312d = '\x01';
		}
		x = Slicer2D_Slicer2DSettings__GetProfile();
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			if (x != (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
				return x->explosionPieces;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			iVar3 = (*pcVar1)();
			return iVar3;
		}
		UnityEngine_Debug__LogWarning((Il2CppObject *)"Profile Settings Are Missing");
		return 2;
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
public enum Slicer2DSettings.InstantiationMethod // TypeDefIndex: 1665
{
	// Fields
	public int value__; // 0x0
	public const Slicer2DSettings.InstantiationMethod Default = 0;
	public const Slicer2DSettings.InstantiationMethod Quality = 1;
	public const Slicer2DSettings.InstantiationMethod Performance = 2;
}

// Namespace: 
public enum Slicer2DSettings.CenterOfSliceTransform // TypeDefIndex: 1666
{
	// Fields
	public int value__; // 0x0
	public const Slicer2DSettings.CenterOfSliceTransform Default = 0;
	public const Slicer2DSettings.CenterOfSliceTransform Origin = 1;
	public const Slicer2DSettings.CenterOfSliceTransform ColliderCenter = 2;
}

// Namespace: 
public enum Slicer2DSettings.Triangulation // TypeDefIndex: 1667
{
	// Fields
	public int value__; // 0x0
	public const Slicer2DSettings.Triangulation Default = 0;
	public const Slicer2DSettings.Triangulation Advanced = 1;
	public const Slicer2DSettings.Triangulation Legacy = 2;
}

// Namespace: 
public enum Slicer2DSettings.Batching // TypeDefIndex: 1668
{
	// Fields
	public int value__; // 0x0
	public const Slicer2DSettings.Batching Default = 0;
	public const Slicer2DSettings.Batching On = 1;
	public const Slicer2DSettings.Batching Off = 2;
}

// Namespace: 
public enum Slicer2DSettings.RenderingPipeline // TypeDefIndex: 1669
{
	// Fields
	public int value__; // 0x0
	public const Slicer2DSettings.RenderingPipeline Universal = 0;
	public const Slicer2DSettings.RenderingPipeline LightWeight = 1;
}
