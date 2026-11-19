// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GuardsPatrol
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GuardsPatrol : MonoBehaviour // TypeDefIndex: 1288
{
	// Fields
	private Vector3 startPos; // 0x20
	[SerializeField]
	private Vector3 moveAmount; // 0x2C
	[SerializeField]
	private float speed; // 0x38

	// Methods

	// RVA: 0x5BEC80 Offset: 0x5BE080 VA: 0x1805BEC80
	private void Start()
	{
		// Ghidra: void GuardsPatrol__Start(GuardsPatrol_o *this, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		float fVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_localPosition(&UStack_18,__this_00);
			fVar3 = pUVar4->y;
			fVar1 = pUVar4->z;
			this->startPos.x = pUVar4->x;
			this->startPos.y = fVar3;
			this->startPos.z = fVar1;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5BECC0 Offset: 0x5BE0C0 VA: 0x1805BECC0
	private void Update()
	{
		// Ghidra: void GuardsPatrol__Update(GuardsPatrol_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		float fVar3;
		float fVar4;
		code *pcVar5;
		UnityEngine_Transform_o *__this_00;
		float fVar6;
		undefined extraout_var [12];
		undefined auVar7 [16];
		UnityEngine_Vector3_o aUStack_38 [4];

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		uVar1._0_4_ = this->startPos.x;
		uVar1._4_4_ = this->startPos.y;
		fVar3 = this->startPos.z;
		uVar2._0_4_ = this->moveAmount.x;
		uVar2._4_4_ = this->moveAmount.y;
		fVar4 = this->moveAmount.z;
		fVar6 = UnityEngine_Time__get_time();
		auVar7._0_4_ = fVar6 * this->speed;
		auVar7._4_12_ = extraout_var;
		fVar6 = (float)FUN_18034ca70(auVar7._0_8_);
		aUStack_38[0].z = fVar6 * fVar4 + fVar3;
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			aUStack_38[0].y = fVar6 * (float)((ulonglong)uVar2 >> 0x20) + SUB84(uVar1,4);
			aUStack_38[0].x = fVar6 * (float)uVar2 + (float)uVar1;
			UnityEngine_Transform__set_localPosition(__this_00,aUStack_38);
			return;
		}
		aUStack_38[0]._0_8_ = uVar1;
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5BEDA0 Offset: 0x5BE1A0 VA: 0x1805BEDA0
	public void .ctor()
	{
		// Ghidra: void GuardsPatrol___ctor(GuardsPatrol_o *this, MethodInfo *method)
		this->speed = 2.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
