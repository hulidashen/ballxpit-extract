// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2DSoundManager
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class Slicer2DSoundManager : MonoBehaviour // TypeDefIndex: 1199
{
	// Fields
	public static Slicer2DSoundManager instance; // 0x0

	// Methods

	// RVA: 0x5B40E0 Offset: 0x5B34E0 VA: 0x1805B40E0
	public static Slicer2DSoundManager Get()
	{
		// Ghidra: Slicer2DSoundManager_o * Slicer2DSoundManager__Get(MethodInfo *method)
		byte bVar1;
		code *pcVar2;
		Il2CppType *handle;
		bool bVar3;
		System_Type_o *type;
		UnityEngine_Object_array *pUVar4;
		UnityEngine_Object_o *this;
		Slicer2DSoundManager_o *pSVar5;

		if (DAT_18344296a == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Slicer2DSoundManager>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2DSoundManager_var);
			FUN_1802b54c0(&Slicer2DSoundManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10986/*"Slicer2D Sound Manager"*/);
			DAT_18344296a = '\x01';
		}
		pSVar5 = Slicer2DSoundManager_TypeInfo->static_fields->instance;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar5,(UnityEngine_Object_o *)0x0);
		handle = Slicer2DSoundManager_var;
		if (!bVar3) {
			if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
				il2cpp_runtime_class_init();
			}
			type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
			pUVar4 = UnityEngine_Object__FindObjectsOfType(type);
			if (pUVar4 == (UnityEngine_Object_array *)0x0) {
	LAB_1805b42e8:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pSVar5 = (Slicer2DSoundManager_o *)(*pcVar2)();
				return pSVar5;
			}
			if (*(int *)&pUVar4->max_length < 1) {
				this = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
				UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)this);
				if (this == (UnityEngine_Object_o *)0x0) goto LAB_1805b42e8;
				UnityEngine_Object__set_name(this,"Slicer2D Sound Manager");
				pSVar5 = (Slicer2DSoundManager_o *)UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)this,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<Slicer2DSoundManager>__);
				Slicer2DSoundManager_TypeInfo->static_fields->instance = pSVar5;
			}
			else {
				if (*(int *)&pUVar4->max_length == 0) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					pSVar5 = (Slicer2DSoundManager_o *)(*pcVar2)();
					return pSVar5;
				}
				pSVar5 = (Slicer2DSoundManager_o *)pUVar4->m_Items[0];
				if (pSVar5 == (Slicer2DSoundManager_o *)0x0) {
					Slicer2DSoundManager_TypeInfo->static_fields->instance = (Slicer2DSoundManager_o *)0x0;
				}
				else {
					bVar1 = (Slicer2DSoundManager_TypeInfo->_2).naturalAligment;
					if (((pSVar5->klass->_2).naturalAligment < bVar1) || ((pSVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Slicer2DSoundManager_TypeInfo)) {
						FUN_1802b4830(pSVar5);
						pcVar2 = (code *)swi(3);
						pSVar5 = (Slicer2DSoundManager_o *)(*pcVar2)();
						return pSVar5;
					}
					Slicer2DSoundManager_TypeInfo->static_fields->instance = pSVar5;
					bVar1 = (Slicer2DSoundManager_TypeInfo->_2).naturalAligment;
					if (((pSVar5->klass->_2).naturalAligment < bVar1) || ((pSVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Slicer2DSoundManager_TypeInfo)) {
						FUN_1802b4830(pSVar5,Slicer2DSoundManager_TypeInfo);
						pcVar2 = (code *)swi(3);
						pSVar5 = (Slicer2DSoundManager_o *)(*pcVar2)();
						return pSVar5;
					}
				}
			}
			thunk_FUN_180331db0(Slicer2DSoundManager_TypeInfo->static_fields,pSVar5);
		}
		return Slicer2DSoundManager_TypeInfo->static_fields->instance;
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
