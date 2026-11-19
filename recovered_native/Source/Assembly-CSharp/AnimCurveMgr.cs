// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AnimCurveMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class AnimCurveMgr : MonoBehaviour // TypeDefIndex: 202
{
	// Fields
	public static AnimCurveMgr I; // 0x0
	public AnimationCurve CrvPopIn; // 0x20
	public AnimationCurve CrvPopSubtle; // 0x28
	public AnimationCurve CrvPopInElevator; // 0x30
	public AnimationCurve CrvPopInSlow; // 0x38
	public AnimationCurve CrvEaseOut; // 0x40
	public AnimationCurve CrvEaseIn; // 0x48
	public AnimationCurve CrvEaseInOut; // 0x50
	public AnimationCurve CrvPulse; // 0x58
	public AnimationCurve CrvPulseFastfall; // 0x60
	public AnimationCurve CrvBouncePulse; // 0x68
	public AnimationCurve CrvHitTilt; // 0x70
	public AnimationCurve CrvCamSwing; // 0x78
	public AnimationCurve CrvPickupBounce; // 0x80
	public AnimationCurve CrvWalk; // 0x88
	public AnimationCurve CrvApproxSin; // 0x90
	public AnimationCurve CrvQuickPop; // 0x98
	public AnimationCurve CrvBouncyPopIn; // 0xA0
	public AnimationCurve CrvBouncyPopOut; // 0xA8
	public AnimationCurve CrvLobHeight; // 0xB0

	// Methods

	// RVA: 0x5888F0 Offset: 0x587CF0 VA: 0x1805888F0
	private void Awake()
	{
		// Ghidra: void AnimCurveMgr__Awake(AnimCurveMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_1834428d5 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			DAT_1834428d5 = '\x01';
		}
		AnimCurveMgr_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)AnimCurveMgr_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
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
