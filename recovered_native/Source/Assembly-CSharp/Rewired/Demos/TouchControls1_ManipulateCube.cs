// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Demos.TouchControls1_ManipulateCube
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Demos
[AddComponentMenu("")]
public class TouchControls1_ManipulateCube : MonoBehaviour // TypeDefIndex: 1511
{
	// Fields
	public float rotateSpeed; // 0x20
	public float moveSpeed; // 0x24
	private int currentColorIndex; // 0x28
	private Color[] colors; // 0x30

	// Methods

	// RVA: 0x62E8B0 Offset: 0x62DCB0 VA: 0x18062E8B0
	private void OnEnable()
	{
		// Ghidra: void Rewired_Demos_TouchControls1_ManipulateCube__OnEnable(Rewired_Demos_TouchControls1_ManipulateCube_o *this, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *__this_01;
		System_Action_InputActionEventData__o *pSVar2;

		if (DAT_183442ecc == '\0') {
			FUN_1802b54c0(&System_Action<InputActionEventData>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnCycleColorReverse__);
			FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnCycleColor__);
			FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnMoveReceivedX__);
			FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnMoveReceivedY__);
			FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnRotationReceivedX__);
			FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnRotationReceivedY__);
			FUN_1802b54c0(&StringLiteral_8309/*"Vertical"*/);
			FUN_1802b54c0(&StringLiteral_8460/*"RotateVertical"*/);
			FUN_1802b54c0(&StringLiteral_5077/*"Horizontal"*/);
			FUN_1802b54c0(&StringLiteral_12568/*"CycleColor"*/);
			FUN_1802b54c0(&StringLiteral_8453/*"RotateHorizontal"*/);
			FUN_1802b54c0(&StringLiteral_12575/*"CycleColorReverse"*/);
			DAT_183442ecc = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
			__this_00 = Rewired_ReInput__get_players();
			if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			__this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,0);
			if (__this_01 != (Rewired_Player_o *)0x0) {
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__AddInputEventDelegate(__this_01,pSVar2,0,0x21,"Horizontal");
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__AddInputEventDelegate(__this_01,pSVar2,0,0x22,"Horizontal");
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__AddInputEventDelegate(__this_01,pSVar2,0,0x21,"Vertical");
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__AddInputEventDelegate(__this_01,pSVar2,0,0x22,"Vertical");
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__AddInputEventDelegate(__this_01,pSVar2,0,3,"CycleColor");
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__AddInputEventDelegate(__this_01,pSVar2,0,3,"CycleColorReverse");
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__AddInputEventDelegate(__this_01,pSVar2,0,0x21,"RotateHorizontal");
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__AddInputEventDelegate(__this_01,pSVar2,0,0x22,"RotateHorizontal");
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__AddInputEventDelegate(__this_01,pSVar2,0,0x21,"RotateVertical");
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__AddInputEventDelegate(__this_01,pSVar2,0,0x22,"RotateVertical");
			}
		}
		return;
	}

	// RVA: 0x62E640 Offset: 0x62DA40 VA: 0x18062E640
	private void OnDisable()
	{
		// Ghidra: void Rewired_Demos_TouchControls1_ManipulateCube__OnDisable(Rewired_Demos_TouchControls1_ManipulateCube_o *this, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *__this_01;
		System_Action_InputActionEventData__o *pSVar2;

		if (DAT_183442ecd == '\0') {
			FUN_1802b54c0(&System_Action<InputActionEventData>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnCycleColorReverse__);
			FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnCycleColor__);
			FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnMoveReceivedX__);
			FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnMoveReceivedY__);
			FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnRotationReceivedX__);
			FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnRotationReceivedY__);
			DAT_183442ecd = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
			__this_00 = Rewired_ReInput__get_players();
			if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			__this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,0);
			if (__this_01 != (Rewired_Player_o *)0x0) {
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__RemoveInputEventDelegate(__this_01,pSVar2);
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__RemoveInputEventDelegate(__this_01,pSVar2);
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__RemoveInputEventDelegate(__this_01,pSVar2);
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__RemoveInputEventDelegate(__this_01,pSVar2);
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__RemoveInputEventDelegate(__this_01,pSVar2);
				pSVar2 = (System_Action_InputActionEventData__o *)thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
				System_Action<NamedValue>___ctor__ICF3();
				Rewired_Player__RemoveInputEventDelegate(__this_01,pSVar2);
			}
		}
		return;
	}

	// RVA: 0x62ED20 Offset: 0x62E120 VA: 0x18062ED20
	private void OnMoveReceivedX(InputActionEventData data)
	{
		// Ghidra: void Rewired_Demos_TouchControls1_ManipulateCube__OnMoveReceivedX(Rewired_Demos_TouchControls1_ManipulateCube_o *this, Rewired_InputActionEventData_o *data, MethodInfo *method)
		UnityEngine_Vector2_o move;
		float fVar1;

		fVar1 = Rewired_InputActionEventData__GetAxis(data);
		move.y = 0.0;
		move.x = fVar1;
		Rewired_Demos_TouchControls1_ManipulateCube__OnMoveReceived(this,move);
		return;
	}

	// RVA: 0x62ED60 Offset: 0x62E160 VA: 0x18062ED60
	private void OnMoveReceivedY(InputActionEventData data)
	{
		// Ghidra: void Rewired_Demos_TouchControls1_ManipulateCube__OnMoveReceivedY(Rewired_Demos_TouchControls1_ManipulateCube_o *this, Rewired_InputActionEventData_o *data, MethodInfo *method)
		float fVar1;

		fVar1 = Rewired_InputActionEventData__GetAxis(data);
		Rewired_Demos_TouchControls1_ManipulateCube__OnMoveReceived(this,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar1 << 0x20));
		return;
	}

	// RVA: 0x62EE30 Offset: 0x62E230 VA: 0x18062EE30
	private void OnRotationReceivedX(InputActionEventData data)
	{
		// Ghidra: void Rewired_Demos_TouchControls1_ManipulateCube__OnRotationReceivedX(Rewired_Demos_TouchControls1_ManipulateCube_o *this, Rewired_InputActionEventData_o *data, MethodInfo *method)
		UnityEngine_Vector2_o rotate;
		float fVar1;

		fVar1 = Rewired_InputActionEventData__GetAxis(data);
		rotate.y = 0.0;
		rotate.x = fVar1;
		Rewired_Demos_TouchControls1_ManipulateCube__OnRotationReceived(this,rotate);
		return;
	}

	// RVA: 0x62EE70 Offset: 0x62E270 VA: 0x18062EE70
	private void OnRotationReceivedY(InputActionEventData data)
	{
		// Ghidra: void Rewired_Demos_TouchControls1_ManipulateCube__OnRotationReceivedY(Rewired_Demos_TouchControls1_ManipulateCube_o *this, Rewired_InputActionEventData_o *data, MethodInfo *method)
		float fVar1;

		fVar1 = Rewired_InputActionEventData__GetAxis(data);
		Rewired_Demos_TouchControls1_ManipulateCube__OnRotationReceived(this,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar1 << 0x20));
		return;
	}

	// RVA: 0x62E580 Offset: 0x62D980 VA: 0x18062E580
	private void OnCycleColor(InputActionEventData data)
	{
		// Ghidra: void Rewired_Demos_TouchControls1_ManipulateCube__OnCycleColor(Rewired_Demos_TouchControls1_ManipulateCube_o *this, Rewired_InputActionEventData_o *data, MethodInfo *method)
		UnityEngine_Color_o *pUVar1;
		uint uVar2;
		UnityEngine_Color_array *pUVar3;
		code *pcVar4;
		int iVar5;
		UnityEngine_Renderer_o *__this_00;
		UnityEngine_Material_o *__this_01;
		UnityEngine_Color_o UStack_18;

		if (DAT_183442ece == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Renderer>__);
			DAT_183442ece = '\x01';
		}
		pUVar3 = this->colors;
		if (pUVar3 != (UnityEngine_Color_array *)0x0) {
			if (pUVar3->max_length == 0) {
				return;
			}
			pUVar3 = this->colors;
			iVar5 = this->currentColorIndex + 1;
			this->currentColorIndex = iVar5;
			if (pUVar3 != (UnityEngine_Color_array *)0x0) {
				if (*(int *)&pUVar3->max_length <= iVar5) {
					this->currentColorIndex = 0;
				}
				__this_00 = (UnityEngine_Renderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Renderer>__);
				if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
					__this_01 = UnityEngine_Renderer__GetMaterial__ICF2(__this_00);
					pUVar3 = this->colors;
					if (pUVar3 != (UnityEngine_Color_array *)0x0) {
						uVar2 = this->currentColorIndex;
						if (*(uint *)&pUVar3->max_length <= uVar2) {
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						if (__this_01 != (UnityEngine_Material_o *)0x0) {
							pUVar1 = pUVar3->m_Items + (int)uVar2;
							UStack_18.r = pUVar1->r;
							UStack_18.g = pUVar1->g;
							UStack_18.b = pUVar1->b;
							UStack_18.a = pUVar1->a;
							UnityEngine_Material__set_color(__this_01,&UStack_18);
							return;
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

	// RVA: 0x62E4C0 Offset: 0x62D8C0 VA: 0x18062E4C0
	private void OnCycleColorReverse(InputActionEventData data)
	{
		// Ghidra: void Rewired_Demos_TouchControls1_ManipulateCube__OnCycleColorReverse(Rewired_Demos_TouchControls1_ManipulateCube_o *this, Rewired_InputActionEventData_o *data, MethodInfo *method)
		int32_t *piVar1;
		UnityEngine_Color_o *pUVar2;
		uint uVar3;
		UnityEngine_Color_array *pUVar4;
		code *pcVar5;
		UnityEngine_Renderer_o *__this_00;
		UnityEngine_Material_o *__this_01;
		UnityEngine_Color_o UStack_18;

		if (DAT_183442ecf == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Renderer>__);
			DAT_183442ecf = '\x01';
		}
		pUVar4 = this->colors;
		if (pUVar4 != (UnityEngine_Color_array *)0x0) {
			if (pUVar4->max_length == 0) {
				return;
			}
			piVar1 = &this->currentColorIndex;
			*piVar1 = *piVar1 + -1;
			if (*piVar1 < 0) {
				if (pUVar4 == (UnityEngine_Color_array *)0x0) goto LAB_18062e566;
				this->currentColorIndex = *(int *)&pUVar4->max_length + -1;
			}
			__this_00 = (UnityEngine_Renderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Renderer>__);
			if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
				__this_01 = UnityEngine_Renderer__GetMaterial__ICF2(__this_00);
				pUVar4 = this->colors;
				if (pUVar4 != (UnityEngine_Color_array *)0x0) {
					uVar3 = this->currentColorIndex;
					if (*(uint *)&pUVar4->max_length <= uVar3) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					if (__this_01 != (UnityEngine_Material_o *)0x0) {
						pUVar2 = pUVar4->m_Items + (int)uVar3;
						UStack_18.r = pUVar2->r;
						UStack_18.g = pUVar2->g;
						UStack_18.b = pUVar2->b;
						UStack_18.a = pUVar2->a;
						UnityEngine_Material__set_color(__this_01,&UStack_18);
						return;
					}
				}
			}
		}
	LAB_18062e566:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x62EDA0 Offset: 0x62E1A0 VA: 0x18062EDA0
	private void OnMoveReceived(Vector2 move)
	{
		// Ghidra: void Rewired_Demos_TouchControls1_ManipulateCube__OnMoveReceived(Rewired_Demos_TouchControls1_ManipulateCube_o *this, UnityEngine_Vector2_o move, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		UnityEngine_Transform_o *__this_00;
		float fVar3;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		fVar3 = UnityEngine_Time__get_deltaTime();
		fVar1 = this->moveSpeed;
		fStackX_8 = move.x;
		fStackX_c = move.y;
		UStack_18.z = fVar3 * 0.0 * fVar1;
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.y = fStackX_c * fVar3 * fVar1;
			UStack_18.x = fStackX_8 * fVar3 * fVar1;
			UnityEngine_Transform__Translate(__this_00,&UStack_18,0);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x62EEB0 Offset: 0x62E2B0 VA: 0x18062EEB0
	private void OnRotationReceived(Vector2 rotate)
	{
		// Ghidra: void Rewired_Demos_TouchControls1_ManipulateCube__OnRotationReceived(Rewired_Demos_TouchControls1_ManipulateCube_o *this, UnityEngine_Vector2_o rotate, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		code *pcVar3;
		UnityEngine_Transform_o *pUVar4;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Vector3_o aUStack_38 [4];

		fVar1 = this->rotateSpeed;
		fStackX_8 = rotate.x;
		fStackX_c = rotate.y;
		pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441fc1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441fc1 = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
			aUStack_38[0].x = (pUVar2->upVector).x;
			aUStack_38[0].y = (pUVar2->upVector).y;
			aUStack_38[0].z = (pUVar2->upVector).z;
			UnityEngine_Transform__Rotate(pUVar4,aUStack_38,(float)((uint)(fVar1 * fStackX_8) ^ 0x80000000),0);
			pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (DAT_183442940 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183442940 = '\x01';
			}
			pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
			if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
				aUStack_38[0].x = (pUVar2->rightVector).x;
				aUStack_38[0].y = (pUVar2->rightVector).y;
				aUStack_38[0].z = (pUVar2->rightVector).z;
				UnityEngine_Transform__Rotate(pUVar4,aUStack_38,fVar1 * fStackX_c,0);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x62E580 Offset: 0x62D980 VA: 0x18062E580
	private void OnCycleColor()
	{
		// Ghidra: void Rewired_Demos_TouchControls1_ManipulateCube__OnCycleColor(Rewired_Demos_TouchControls1_ManipulateCube_o *this, Rewired_InputActionEventData_o *data, MethodInfo *method)
		UnityEngine_Color_o *pUVar1;
		uint uVar2;
		UnityEngine_Color_array *pUVar3;
		code *pcVar4;
		int iVar5;
		UnityEngine_Renderer_o *__this_00;
		UnityEngine_Material_o *__this_01;
		UnityEngine_Color_o UStack_18;

		if (DAT_183442ece == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Renderer>__);
			DAT_183442ece = '\x01';
		}
		pUVar3 = this->colors;
		if (pUVar3 != (UnityEngine_Color_array *)0x0) {
			if (pUVar3->max_length == 0) {
				return;
			}
			pUVar3 = this->colors;
			iVar5 = this->currentColorIndex + 1;
			this->currentColorIndex = iVar5;
			if (pUVar3 != (UnityEngine_Color_array *)0x0) {
				if (*(int *)&pUVar3->max_length <= iVar5) {
					this->currentColorIndex = 0;
				}
				__this_00 = (UnityEngine_Renderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Renderer>__);
				if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
					__this_01 = UnityEngine_Renderer__GetMaterial__ICF2(__this_00);
					pUVar3 = this->colors;
					if (pUVar3 != (UnityEngine_Color_array *)0x0) {
						uVar2 = this->currentColorIndex;
						if (*(uint *)&pUVar3->max_length <= uVar2) {
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						if (__this_01 != (UnityEngine_Material_o *)0x0) {
							pUVar1 = pUVar3->m_Items + (int)uVar2;
							UStack_18.r = pUVar1->r;
							UStack_18.g = pUVar1->g;
							UStack_18.b = pUVar1->b;
							UStack_18.a = pUVar1->a;
							UnityEngine_Material__set_color(__this_01,&UStack_18);
							return;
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

	// RVA: 0x62E4C0 Offset: 0x62D8C0 VA: 0x18062E4C0
	private void OnCycleColorReverse()
	{
		// Ghidra: void Rewired_Demos_TouchControls1_ManipulateCube__OnCycleColorReverse(Rewired_Demos_TouchControls1_ManipulateCube_o *this, Rewired_InputActionEventData_o *data, MethodInfo *method)
		int32_t *piVar1;
		UnityEngine_Color_o *pUVar2;
		uint uVar3;
		UnityEngine_Color_array *pUVar4;
		code *pcVar5;
		UnityEngine_Renderer_o *__this_00;
		UnityEngine_Material_o *__this_01;
		UnityEngine_Color_o UStack_18;

		if (DAT_183442ecf == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Renderer>__);
			DAT_183442ecf = '\x01';
		}
		pUVar4 = this->colors;
		if (pUVar4 != (UnityEngine_Color_array *)0x0) {
			if (pUVar4->max_length == 0) {
				return;
			}
			piVar1 = &this->currentColorIndex;
			*piVar1 = *piVar1 + -1;
			if (*piVar1 < 0) {
				if (pUVar4 == (UnityEngine_Color_array *)0x0) goto LAB_18062e566;
				this->currentColorIndex = *(int *)&pUVar4->max_length + -1;
			}
			__this_00 = (UnityEngine_Renderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Renderer>__);
			if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
				__this_01 = UnityEngine_Renderer__GetMaterial__ICF2(__this_00);
				pUVar4 = this->colors;
				if (pUVar4 != (UnityEngine_Color_array *)0x0) {
					uVar3 = this->currentColorIndex;
					if (*(uint *)&pUVar4->max_length <= uVar3) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					if (__this_01 != (UnityEngine_Material_o *)0x0) {
						pUVar2 = pUVar4->m_Items + (int)uVar3;
						UStack_18.r = pUVar2->r;
						UStack_18.g = pUVar2->g;
						UStack_18.b = pUVar2->b;
						UStack_18.a = pUVar2->a;
						UnityEngine_Material__set_color(__this_01,&UStack_18);
						return;
					}
				}
			}
		}
	LAB_18062e566:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x62EFE0 Offset: 0x62E3E0 VA: 0x18062EFE0
	public void .ctor()
	{
		// Ghidra: void Rewired_Demos_TouchControls1_ManipulateCube___ctor(Rewired_Demos_TouchControls1_ManipulateCube_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Color_array *pUVar2;

		if (DAT_183442ed0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Color___TypeInfo);
			DAT_183442ed0 = '\x01';
		}
		this->rotateSpeed = 1.0;
		this->moveSpeed = 1.0;
		pUVar2 = (UnityEngine_Color_array *)FUN_1802b4870(UnityEngine_Color___TypeInfo,4);
		if (pUVar2 != (UnityEngine_Color_array *)0x0) {
			if (*(int *)&pUVar2->max_length != 0) {
				pUVar2->m_Items[0].r = 1.0;
				pUVar2->m_Items[0].g = 1.0;
				pUVar2->m_Items[0].b = 1.0;
				pUVar2->m_Items[0].a = 1.0;
				if (1 < *(uint *)&pUVar2->max_length) {
					pUVar2->m_Items[1].r = 1.0;
					pUVar2->m_Items[1].g = 0.0;
					pUVar2->m_Items[1].b = 0.0;
					pUVar2->m_Items[1].a = 1.0;
					if (2 < *(uint *)&pUVar2->max_length) {
						pUVar2->m_Items[2].r = 0.0;
						pUVar2->m_Items[2].g = 1.0;
						pUVar2->m_Items[2].b = 0.0;
						pUVar2->m_Items[2].a = 1.0;
						if (3 < *(uint *)&pUVar2->max_length) {
							pUVar2->m_Items[3].r = 0.0;
							pUVar2->m_Items[3].g = 0.0;
							pUVar2->m_Items[3].b = 1.0;
							pUVar2->m_Items[3].a = 1.0;
							this->colors = pUVar2;
							thunk_FUN_180331db0(&this->colors);
							UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
							return;
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}
