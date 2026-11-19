// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ArrowBatchRenderGroup
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class ArrowBatchRenderGroup // TypeDefIndex: 207
{
	// Fields
	public Mesh TgtMesh; // 0x10
	public Material TgtMat; // 0x18

	// Methods

	// RVA: 0x588B10 Offset: 0x587F10 VA: 0x180588B10
	public void .ctor(Renderer rend)
	{
		// Ghidra: void ArrowBatchRenderGroup___ctor(ArrowBatchRenderGroup_o *this, UnityEngine_Renderer_o *rend, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		UnityEngine_MeshFilter_o *__this_00;
		UnityEngine_Mesh_o *pUVar5;
		UnityEngine_Material_o *pUVar6;
		uint uVar7;

		if (DAT_1834428d8 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
			DAT_1834428d8 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		if ((rend != (UnityEngine_Renderer_o *)0x0) && (__this_00 = (UnityEngine_MeshFilter_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)rend,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshFilter>__),__this_00 != (UnityEngine_MeshFilter_o *)0x0)) {
			pUVar5 = UnityEngine_MeshFilter__get_sharedMesh(__this_00);
			this->TgtMesh = pUVar5;
			thunk_FUN_180331db0(&this->fields);
			pUVar6 = UnityEngine_Renderer__GetSharedMaterial__ICF2(rend);
			this->TgtMat = pUVar6;
			if (_DAT_183459b48 != 0) {
				uVar7 = (uint)((ulonglong)&this->TgtMat >> 0xc);
				puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
				do {
					uVar3 = *puVar1;
					LOCK();
					uVar2 = *puVar1;
					if (uVar3 == uVar2) {
						*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
					}
					UNLOCK();
				} while (uVar3 != uVar2);
			}
			return;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}
}
