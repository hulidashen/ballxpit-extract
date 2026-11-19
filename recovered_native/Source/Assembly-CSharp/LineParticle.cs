// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LineParticle
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LineParticle // TypeDefIndex: 1238
{
	// Fields
	private float direction; // 0x10
	private float length; // 0x14
	private Vector2 position; // 0x18
	private Vector2 velocity; // 0x20
	private float angularVelocity; // 0x28

	// Methods

	// RVA: 0x5A1210 Offset: 0x5A0610 VA: 0x1805A1210
	public void .ctor(Pair2D pair)
	{
		// Ghidra: void LineParticle___ctor(LineParticle_o *this, Pair2D_o *pair, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Vector2D_o *__this_00;
		UnityEngine_Vector2_o UVar3;
		float fVar4;
		double dVar5;
		float fStackX_10;
		float fStackX_14;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (pair != (Pair2D_o *)0x0) {
			dVar5 = Vector2D__Distance(pair->A,pair->B);
			this->length = (float)dVar5 * 0.5;
			dVar5 = Vector2D__Atan2(pair->A,pair->B);
			this->direction = (float)dVar5;
			__this_00 = Vector2D__op_Addition(pair->A,pair->B);
			if (__this_00 != (Vector2D_o *)0x0) {
				UVar3 = Vector2D__ToVector2(__this_00);
				fStackX_14 = UVar3.y;
				fStackX_10 = UVar3.x;
				this->position.y = fStackX_14 * 0.5;
				this->position.x = fStackX_10 * 0.5;
				fVar4 = UnityEngine_Random__Range(-0.1,0.1);
				this->velocity.x = fVar4;
				this->velocity.y = 0.1;
				iVar2 = UnityEngine_Random__Range__ICF2(-1,1);
				this->angularVelocity = (float)iVar2;
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5A1000 Offset: 0x5A0400 VA: 0x1805A1000
	public Pair2D GetPair()
	{
		// Ghidra: Pair2D_o * LineParticle__GetPair(LineParticle_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		Vector2D_o *__this_00;
		Vector2D_o *__this_01;
		Pair2D_o *msg;
		float fVar4;
		float fVar5;

		if (DAT_1834429e4 == '\0') {
			FUN_1802b54c0(&Pair2D_TypeInfo);
			FUN_1802b54c0(&Vector2D_TypeInfo);
			DAT_1834429e4 = '\x01';
		}
		fVar1 = this->position.x;
		fVar4 = (float)FUN_18034bd60(this->direction);
		fVar2 = this->length;
		fVar3 = this->position.y;
		fVar5 = (float)FUN_18034ca70(this->direction);
		__this_00 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
		Vector2D___ctor__ICF2(__this_00,(double)(fVar4 * fVar2 + fVar1),(double)(fVar2 * fVar5 + fVar3));
		fVar1 = this->position.x;
		fVar4 = (float)FUN_18034bd60(this->direction);
		fVar2 = this->length;
		fVar3 = this->position.y;
		fVar5 = (float)FUN_18034ca70(this->direction);
		__this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
		Vector2D___ctor__ICF2(__this_01,(double)((float)((uint)fVar2 ^ 0x80000000) * fVar4 + fVar1),(double)((float)((uint)fVar2 ^ 0x80000000) * fVar5 + fVar3));
		msg = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->A = __this_00;
		thunk_FUN_180331db0(&msg->fields,__this_00);
		msg->B = __this_01;
		thunk_FUN_180331db0(&msg->B,__this_01);
		return msg;
	}

	// RVA: 0x5A11B0 Offset: 0x5A05B0 VA: 0x1805A11B0
	public void Update()
	{
		// Ghidra: void LineParticle__Update(LineParticle_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;

		fVar1 = this->velocity.x;
		fVar2 = this->position.x;
		this->position.y = this->velocity.y * 0.2 + this->position.y;
		fVar3 = this->angularVelocity;
		this->position.x = fVar1 * 0.2 + fVar2;
		fVar1 = this->velocity.y;
		this->direction = fVar3 / 57.29578 + this->direction;
		this->velocity.y = fVar1 - 0.02;
		return;
	}
}
