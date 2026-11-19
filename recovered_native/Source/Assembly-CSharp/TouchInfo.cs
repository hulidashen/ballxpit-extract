// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: TouchInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class TouchInfo // TypeDefIndex: 90
{
	// Fields
	public Touch PressTouch; // 0x10
	public Touch PrevTouch; // 0x54
	public Touch CurTouch; // 0x98
	public bool IsDrag; // 0xDC
	public bool SawLastFrame; // 0xDD
	public bool ClickedOnUI; // 0xDE

	// Methods

	// RVA: 0x3BC510 Offset: 0x3BB910 VA: 0x1803BC510
	public void .ctor(Touch t)
	{
		// Ghidra: void TouchInfo___ctor(TouchInfo_o *this, UnityEngine_Touch_o *t, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		int32_t iVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		int32_t iVar10;
		int32_t iVar11;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		fVar1 = t->m_AzimuthAngle;
		iVar2 = t->m_FingerId;
		fVar3 = t->m_Position.x;
		fVar4 = t->m_Position.y;
		fVar5 = t->m_RawPosition.x;
		this->IsDrag = false;
		this->SawLastFrame = true;
		fVar6 = t->m_RawPosition.y;
		fVar7 = t->m_PositionDelta.x;
		fVar8 = t->m_PositionDelta.y;
		fVar9 = t->m_TimeDelta;
		this->PressTouch.m_FingerId = iVar2;
		this->PressTouch.m_Position.x = fVar3;
		this->PressTouch.m_Position.y = fVar4;
		this->PressTouch.m_RawPosition.x = fVar5;
		iVar2 = t->m_TapCount;
		iVar10 = t->m_Phase;
		iVar11 = t->m_Type;
		fVar3 = t->m_Pressure;
		this->PressTouch.m_RawPosition.y = fVar6;
		this->PressTouch.m_PositionDelta.x = fVar7;
		this->PressTouch.m_PositionDelta.y = fVar8;
		this->PressTouch.m_TimeDelta = fVar9;
		fVar4 = t->m_maximumPossiblePressure;
		fVar5 = t->m_Radius;
		fVar6 = t->m_RadiusVariance;
		fVar7 = t->m_AltitudeAngle;
		this->PressTouch.m_TapCount = iVar2;
		this->PressTouch.m_Phase = iVar10;
		this->PressTouch.m_Type = iVar11;
		this->PressTouch.m_Pressure = fVar3;
		iVar2 = t->m_FingerId;
		fVar3 = t->m_Position.x;
		fVar8 = t->m_Position.y;
		fVar9 = t->m_RawPosition.x;
		this->PressTouch.m_maximumPossiblePressure = fVar4;
		this->PressTouch.m_Radius = fVar5;
		this->PressTouch.m_RadiusVariance = fVar6;
		this->PressTouch.m_AltitudeAngle = fVar7;
		this->PressTouch.m_AzimuthAngle = fVar1;
		fVar4 = t->m_RawPosition.y;
		fVar5 = t->m_PositionDelta.x;
		fVar6 = t->m_PositionDelta.y;
		fVar7 = t->m_TimeDelta;
		this->PrevTouch.m_FingerId = iVar2;
		this->PrevTouch.m_Position.x = fVar3;
		this->PrevTouch.m_Position.y = fVar8;
		this->PrevTouch.m_RawPosition.x = fVar9;
		iVar2 = t->m_TapCount;
		iVar10 = t->m_Phase;
		iVar11 = t->m_Type;
		fVar3 = t->m_Pressure;
		this->PrevTouch.m_RawPosition.y = fVar4;
		this->PrevTouch.m_PositionDelta.x = fVar5;
		this->PrevTouch.m_PositionDelta.y = fVar6;
		this->PrevTouch.m_TimeDelta = fVar7;
		fVar4 = t->m_maximumPossiblePressure;
		fVar5 = t->m_Radius;
		fVar6 = t->m_RadiusVariance;
		fVar7 = t->m_AltitudeAngle;
		this->PrevTouch.m_TapCount = iVar2;
		this->PrevTouch.m_Phase = iVar10;
		this->PrevTouch.m_Type = iVar11;
		this->PrevTouch.m_Pressure = fVar3;
		iVar2 = t->m_FingerId;
		fVar3 = t->m_Position.x;
		fVar8 = t->m_Position.y;
		fVar9 = t->m_RawPosition.x;
		this->PrevTouch.m_maximumPossiblePressure = fVar4;
		this->PrevTouch.m_Radius = fVar5;
		this->PrevTouch.m_RadiusVariance = fVar6;
		this->PrevTouch.m_AltitudeAngle = fVar7;
		this->PrevTouch.m_AzimuthAngle = fVar1;
		fVar4 = t->m_RawPosition.y;
		fVar5 = t->m_PositionDelta.x;
		fVar6 = t->m_PositionDelta.y;
		fVar7 = t->m_TimeDelta;
		this->CurTouch.m_FingerId = iVar2;
		this->CurTouch.m_Position.x = fVar3;
		this->CurTouch.m_Position.y = fVar8;
		this->CurTouch.m_RawPosition.x = fVar9;
		iVar2 = t->m_TapCount;
		iVar10 = t->m_Phase;
		iVar11 = t->m_Type;
		fVar3 = t->m_Pressure;
		this->CurTouch.m_RawPosition.y = fVar4;
		this->CurTouch.m_PositionDelta.x = fVar5;
		this->CurTouch.m_PositionDelta.y = fVar6;
		this->CurTouch.m_TimeDelta = fVar7;
		fVar4 = t->m_maximumPossiblePressure;
		fVar5 = t->m_Radius;
		fVar6 = t->m_RadiusVariance;
		fVar7 = t->m_AltitudeAngle;
		this->CurTouch.m_TapCount = iVar2;
		this->CurTouch.m_Phase = iVar10;
		this->CurTouch.m_Type = iVar11;
		this->CurTouch.m_Pressure = fVar3;
		this->CurTouch.m_maximumPossiblePressure = fVar4;
		this->CurTouch.m_Radius = fVar5;
		this->CurTouch.m_RadiusVariance = fVar6;
		this->CurTouch.m_AltitudeAngle = fVar7;
		this->CurTouch.m_AzimuthAngle = fVar1;
		return;
	}
}
