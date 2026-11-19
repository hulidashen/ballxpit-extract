// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimation
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator.ShaderAnimated
[Serializable]
public class ShaderMeshAnimation : MeshAnimationBase // TypeDefIndex: 1855
{
	// Fields
	[HideInInspector]
	public MeshFrameDataBase[] frameData; // 0x58
	[HideInInspector]
	public Texture2D[] textures; // 0x60
	[HideInInspector]
	public Vector3 animScalar; // 0x68
	[HideInInspector]
	public Vector2Int textureSize; // 0x74
	[HideInInspector]
	public int textureCount; // 0x7C

	// Properties
	public override MeshFrameDataBase[] Frames { get; }
	public override int TotalFrames { get; }

	// Methods

	// RVA: 0x572470 Offset: 0x571870 VA: 0x180572470 Slot: 24
	public override MeshFrameDataBase[] get_Frames()
	{
		// Ghidra: PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 118 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x6EE800 Offset: 0x6EDC00 VA: 0x1806EE800 Slot: 25
	public override int get_TotalFrames()
	{
		// Ghidra: int32_t FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation__get_TotalFrames(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *this, MethodInfo *method)
		FSG_MeshAnimator_MeshFrameDataBase_array *pFVar1;
		code *pcVar2;
		int32_t iVar3;

		pFVar1 = this->frameData;
		if (pFVar1 != (FSG_MeshAnimator_MeshFrameDataBase_array *)0x0) {
			return *(int32_t *)&pFVar1->max_length;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x6EE6E0 Offset: 0x6EDAE0 VA: 0x1806EE6E0 Slot: 27
	public override MeshFrameDataBase GetNearestFrame(int frame)
	{
		// Ghidra: FSG_MeshAnimator_MeshFrameDataBase_o * FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation__GetNearestFrame(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *this, int32_t frame, MethodInfo *method)
		FSG_MeshAnimator_MeshFrameDataBase_array *pFVar1;
		code *pcVar2;
		FSG_MeshAnimator_MeshFrameDataBase_o *pFVar3;

		pFVar1 = this->frameData;
		if (pFVar1 == (FSG_MeshAnimator_MeshFrameDataBase_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pFVar3 = (FSG_MeshAnimator_MeshFrameDataBase_o *)(*pcVar2)();
			return pFVar3;
		}
		if (frame < *(int *)&pFVar1->max_length) {
			if (frame < 0) {
				frame = 0;
			}
		}
		else {
			frame = *(int *)&pFVar1->max_length - 1;
		}
		if ((uint)frame < *(uint *)&pFVar1->max_length) {
			return pFVar1->m_Items[frame];
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		pFVar3 = (FSG_MeshAnimator_MeshFrameDataBase_o *)(*pcVar2)();
		return pFVar3;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 30
	public override void DisplayFrame(IMeshAnimator meshAnimator, int frame, int previousFrame)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 31
	public override void GenerateFrame(Mesh baseMesh, int frame)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 32
	public override void GenerateFrames(Mesh baseMesh)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 33
	public override void Reset()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6EE720 Offset: 0x6EDB20 VA: 0x1806EE720 Slot: 28
	public override void SetFrameData(int frame, MeshFrameDataBase frameData)
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation__SetFrameData(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *this, int32_t frame, FSG_MeshAnimator_MeshFrameDataBase_o *frameData, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		FSG_MeshAnimator_MeshFrameDataBase_array *pFVar4;
		code *pcVar5;
		longlong lVar6;
		undefined8 uVar7;
		uint uVar8;

		pFVar4 = this->frameData;
		if (pFVar4 == (FSG_MeshAnimator_MeshFrameDataBase_array *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		if ((frameData != (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(frameData,(((pFVar4->obj).klass)->_1).element_class), lVar6 == 0)) {
			uVar7 = thunk_FUN_1802c9ca0();
			FUN_1802b56d0(uVar7,0);
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		if (*(uint *)&pFVar4->max_length <= (uint)frame) {
			FUN_1802b5700();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pFVar4->m_Items[frame] = frameData;
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)(pFVar4->m_Items + frame) >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x635E10 Offset: 0x635210 VA: 0x180635E10 Slot: 29
	public override void SetFrameData(MeshFrameDataBase[] frameData)
	{
		// Ghidra: void Newtonsoft_Json_JsonWriter__set_Culture__ICF45(Newtonsoft_Json_JsonWriter_o *this, System_Globalization_CultureInfo_o *value, MethodInfo *method)
		// 注意: 这段机器码被 55 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_culture = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_culture >> 0xc);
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

	// RVA: 0x6EE7A0 Offset: 0x6EDBA0 VA: 0x1806EE7A0
	public void .ctor()
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation___ctor(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *this, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		float fVar3;

		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		fVar3 = (pUVar2->oneVector).y;
		fVar1 = (pUVar2->oneVector).z;
		this->animScalar.x = (pUVar2->oneVector).x;
		this->animScalar.y = fVar3;
		this->animScalar.z = fVar1;
		FSG_MeshAnimator_MeshAnimationBase___ctor((FSG_MeshAnimator_MeshAnimationBase_o *)this);
		return;
	}
}
