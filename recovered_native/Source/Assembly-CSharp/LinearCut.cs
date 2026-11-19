// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LinearCut
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LinearCut // TypeDefIndex: 1236
{
	// Fields
	public Pair2 pairCut; // 0x10
	public float size; // 0x20

	// Methods

	// RVA: 0x5A1320 Offset: 0x5A0720 VA: 0x1805A1320
	public static LinearCut Create(Pair2 pair, float size)
	{
		// Ghidra: LinearCut_o * LinearCut__Create(Pair2_o *pair, float size, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		LinearCut_o *msg;

		if (DAT_1834429e0 == '\0') {
			FUN_1802b54c0(&LinearCut_TypeInfo);
			DAT_1834429e0 = '\x01';
		}
		msg = (LinearCut_o *)thunk_FUN_1802f0450(LinearCut_TypeInfo);
		msg->size = 1.0;
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		fVar1 = pair->a.x;
		fVar2 = pair->a.y;
		fVar3 = pair->b.x;
		fVar4 = pair->b.y;
		msg->size = size;
		msg->pairCut.a.x = fVar1;
		msg->pairCut.a.y = fVar2;
		msg->pairCut.b.x = fVar3;
		msg->pairCut.b.y = fVar4;
		return msg;
	}

	// RVA: 0x5A1390 Offset: 0x5A0790 VA: 0x1805A1390
	public Vector2List GetPointsList(float multiplier = 1)
	{
		// Ghidra: Vector2List_o LinearCut__GetPointsList(LinearCut_o *this, float multiplier, MethodInfo *method)
		UnityEngine_Vector2_o *pUVar1;
		UnityEngine_Vector2_Fields v;
		UnityEngine_Vector2_Fields v_00;
		UnityEngine_Vector2_Fields v_01;
		UnityEngine_Vector2_o v_02;
		UnityEngine_Vector2_o v_03;
		UnityEngine_Vector2_o v_04;
		UnityEngine_Vector2_o v_05;
		float fVar2;
		Vector2List_Fields VStackX_8;
		float fStackX_10;

		VStackX_8.points = (System_Collections_Generic_List_Vector2__o *)0x0;
		fStackX_10 = multiplier;
		fVar2 = Extensions_Vector2Extension__Atan2((UnityEngine_Vector2_o)this->pairCut.a.fields,(UnityEngine_Vector2_o)this->pairCut.b.fields);
		v_01 = this->pairCut.a.fields;
		pUVar1 = &this->pairCut.b;
		v_00 = pUVar1->fields;
		v = pUVar1->fields;
		v_02 = Extensions_Vector2Extension__Push(this->pairCut.a.fields,fVar2 + 0.7853982,multiplier * this->size);
		v_03 = Extensions_Vector2Extension__Push(v_01,fVar2 - 0.7853982,multiplier * this->size);
		v_04 = Extensions_Vector2Extension__Push(v,fVar2 + 0.7853982 + 3.141593,fStackX_10 * this->size);
		v_05 = Extensions_Vector2Extension__Push(v_00,(fVar2 - 0.7853982) + 3.141593,fStackX_10 * this->size);
		Vector2List___ctor((Vector2List_o)&VStackX_8,true);
		Vector2List__Add((Vector2List_o)&VStackX_8,v_02);
		Vector2List__Add((Vector2List_o)&VStackX_8,v_03);
		Vector2List__Add((Vector2List_o)&VStackX_8,v_04);
		Vector2List__Add((Vector2List_o)&VStackX_8,v_05);
		return (Vector2List_o)(Vector2List_Fields)VStackX_8.points;
	}

	// RVA: 0x5A15B0 Offset: 0x5A09B0 VA: 0x1805A15B0
	public void .ctor()
	{
		// Ghidra: void LinearCut___ctor(LinearCut_o *this, MethodInfo *method)
		this->size = 1.0;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
