// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BallAttachment
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BallAttachment : MonoBehaviour // TypeDefIndex: 233
{
	// Fields
	public BallAttachmentType Type; // 0x20
	public BallObj TgtBall; // 0x28

	// Methods

	// RVA: 0x590110 Offset: 0x58F510 VA: 0x180590110
	public void Attach(BallObj b)
	{
		// Ghidra: void BallAttachment__Attach(BallAttachment_o *this, BallObj_o *b, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *pUVar2;
		UnityEngine_Transform_o *p;
		UnityEngine_Vector3_StaticFields *pUVar3;
		float fVar4;
		float fVar5;
		UnityEngine_Vector3_o UStack_18;

		this->TgtBall = b;
		thunk_FUN_180331db0(&this->TgtBall);
		pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (b != (BallObj_o *)0x0) {
			p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
			if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetParent__ICF2(pUVar2,p);
				pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
					UStack_18.x = (pUVar3->zeroVector).x;
					UStack_18.y = (pUVar3->zeroVector).y;
					UStack_18.z = (pUVar3->zeroVector).z;
					UnityEngine_Transform__set_localPosition(pUVar2,&UStack_18);
					if (b->_isBaby == false) {
						pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
						UStack_18.x = (pUVar3->oneVector).x;
						UStack_18.y = (pUVar3->oneVector).y;
						fVar5 = 1.1;
						fVar4 = (float)UStack_18._0_8_;
					}
					else {
						pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
						UStack_18.x = (pUVar3->oneVector).x;
						UStack_18.y = (pUVar3->oneVector).y;
						fVar5 = 0.75;
						fVar4 = (float)UStack_18._0_8_;
					}
					if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
						UStack_18.y = SUB84(UStack_18._0_8_,4) * fVar5;
						UStack_18.x = fVar4 * fVar5;
						UStack_18.z = (pUVar3->oneVector).z * fVar5;
						UnityEngine_Transform__set_localScale(pUVar2,&UStack_18);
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

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void OnAboutToRemove()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5902C0 Offset: 0x58F6C0 VA: 0x1805902C0
	public void DetachAndRemove()
	{
		// Ghidra: void BallAttachment__DetachAndRemove(BallAttachment_o *this, MethodInfo *method)
		FXMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183442917 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			DAT_183442917 = '\x01';
		}
		__this_00 = FXMgr_TypeInfo->static_fields->I;
		if (__this_00 != (FXMgr_o *)0x0) {
			FXMgr__RemoveBallAttachment(__this_00,this);
			return;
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
