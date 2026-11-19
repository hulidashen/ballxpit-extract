// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyColorTriggerProxy
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[RequireComponent(typeof(Rigidbody))]
[RequireComponent(typeof(SphereCollider))]
[AddComponentMenu("")]
public class AmplifyColorTriggerProxy : AmplifyColorTriggerProxyBase // TypeDefIndex: 3
{
	// Fields
	private SphereCollider sphereCollider; // 0x30
	private Rigidbody rigidBody; // 0x38

	// Methods

	// RVA: 0x397FC0 Offset: 0x3973C0 VA: 0x180397FC0
	private void Start()
	{
		// Ghidra: void AmplifyColorTriggerProxy__Start(AmplifyColorTriggerProxy_o *this, MethodInfo *method)
		UnityEngine_Collider_o *__this_00;
		code *pcVar1;
		UnityEngine_SphereCollider_o *pUVar2;
		UnityEngine_Rigidbody_o *pUVar3;

		if (DAT_183441c31 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Rigidbody>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SphereCollider>__);
			DAT_183441c31 = '\x01';
		}
		pUVar2 = (UnityEngine_SphereCollider_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<SphereCollider>__);
		this->sphereCollider = pUVar2;
		thunk_FUN_180331db0(&this->sphereCollider,pUVar2);
		pUVar2 = this->sphereCollider;
		if (pUVar2 != (UnityEngine_SphereCollider_o *)0x0) {
			UnityEngine_SphereCollider__set_radius(pUVar2,0.01);
			__this_00 = (UnityEngine_Collider_o *)this->sphereCollider;
			if (__this_00 != (UnityEngine_Collider_o *)0x0) {
				UnityEngine_Collider__set_isTrigger(__this_00,true);
				pUVar3 = (UnityEngine_Rigidbody_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Rigidbody>__);
				this->rigidBody = pUVar3;
				thunk_FUN_180331db0(&this->rigidBody);
				pUVar3 = this->rigidBody;
				if (pUVar3 != (UnityEngine_Rigidbody_o *)0x0) {
					UnityEngine_Rigidbody__set_useGravity(pUVar3,false);
					pUVar3 = this->rigidBody;
					if (pUVar3 != (UnityEngine_Rigidbody_o *)0x0) {
						UnityEngine_Rigidbody__set_isKinematic(pUVar3,true);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x397E40 Offset: 0x397240 VA: 0x180397E40
	private void LateUpdate()
	{
		// Ghidra: void AmplifyColorTriggerProxy__LateUpdate__ICF2(AmplifyColorTriggerProxy_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Transform_o *pUVar1;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Quaternion_o *pUVar5;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Quaternion_o UStack_18;

		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		pUVar1 = this->super.Reference;
		if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_18,pUVar1);
			if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
				UStack_28.x = pUVar4->x;
				UStack_28.y = pUVar4->y;
				UStack_28.z = pUVar4->z;
				UnityEngine_Transform__set_position(pUVar3,&UStack_28);
				pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				pUVar1 = this->super.Reference;
				if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
					pUVar5 = UnityEngine_Transform__get_rotation(&UStack_18,pUVar1);
					if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
						UStack_18.x = pUVar5->x;
						UStack_18.y = pUVar5->y;
						UStack_18.z = pUVar5->z;
						UStack_18.w = pUVar5->w;
						UnityEngine_Transform__set_rotation(pUVar3,&UStack_18);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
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
