// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PersistentGroup
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PersistentGroup : MonoBehaviour // TypeDefIndex: 77
{
	// Fields
	public static PersistentGroup I; // 0x0
	public GameObject[] SingletonPrefabs; // 0x20
	public GameObject[] MobilePrefabs; // 0x28

	// Methods

	// RVA: 0x3B6C00 Offset: 0x3B6000 VA: 0x1803B6C00
	private void Awake()
	{
		// Ghidra: void PersistentGroup__Awake(PersistentGroup_o *this, MethodInfo *method)
		PersistentGroup_o *x;
		Il2CppObject *original;
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *obj;
		System_Globalization_CultureInfo_o *pSVar3;
		UnityEngine_GameObject_array *pUVar4;
		UnityEngine_Transform_o *parent;
		longlong lVar5;
		uint uVar6;

		if (DAT_183441ce9 == '\0') {
			FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<GameObject>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PersistentGroup_TypeInfo);
			DAT_183441ce9 = '\x01';
		}
		x = PersistentGroup_TypeInfo->static_fields->I;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			obj = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			UnityEngine_Object__Destroy(obj);
			return;
		}
		PersistentGroup_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(PersistentGroup_TypeInfo->static_fields);
		UnityEngine_Object__DontDestroyOnLoad((UnityEngine_Object_o *)this);
		pSVar3 = System_Globalization_CultureInfo__get_InvariantCulture();
		System_Globalization_CultureInfo__set_DefaultThreadCurrentCulture(pSVar3);
		pSVar3 = System_Globalization_CultureInfo__get_InvariantCulture();
		System_Globalization_CultureInfo__set_DefaultThreadCurrentUICulture(pSVar3);
		pUVar4 = this->SingletonPrefabs;
		uVar6 = 0;
		if (pUVar4 != (UnityEngine_GameObject_array *)0x0) {
			lVar5 = 0x20;
			do {
				if (*(int *)&pUVar4->max_length <= (int)uVar6) {
					return;
				}
				pUVar4 = this->SingletonPrefabs;
				if (pUVar4 == (UnityEngine_GameObject_array *)0x0) break;
				if (*(uint *)&pUVar4->max_length <= uVar6) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				original = *(Il2CppObject **)((longlong)pUVar4->m_Items + lVar5 + -0x20);
				parent = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				UnityEngine_Object__Instantiate<object> (original,parent,(MethodInfo_95DA00 *)Method_UnityEngine_Object_Instantiate<GameObject>__);
				pUVar4 = this->SingletonPrefabs;
				uVar6 = uVar6 + 1;
				lVar5 = lVar5 + 8;
			} while (pUVar4 != (UnityEngine_GameObject_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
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
