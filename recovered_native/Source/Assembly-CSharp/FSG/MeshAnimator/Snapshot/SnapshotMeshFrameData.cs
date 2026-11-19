// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.Snapshot.SnapshotMeshFrameData
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator.Snapshot
[Serializable]
public class SnapshotMeshFrameData : MeshFrameDataBase // TypeDefIndex: 1852
{
	// Fields
	[HideInInspector]
	public Vector3[] normals; // 0x38
	private Vector3[] decompressed; // 0x40

	// Properties
	public Vector3[] verts { get; }

	// Methods

	// RVA: 0x5133A0 Offset: 0x5127A0 VA: 0x1805133A0
	public Vector3[] get_verts()
	{
		// Ghidra: PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 165 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x622640 Offset: 0x621A40 VA: 0x180622640
	public void SetVerts(Vector3[] v)
	{
		// Ghidra: void System_Xml_XmlEntity__SetBaseURI__ICF68(System_Xml_XmlEntity_o *this, System_String_o *inBaseURI, MethodInfo *method)
		// 注意: 这段机器码被 71 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->baseURI = inBaseURI;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->baseURI >> 0xc);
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

	// RVA: 0x6F5C40 Offset: 0x6F5040 VA: 0x1806F5C40 Slot: 0
	public override bool Equals(object obj)
	{
		// Ghidra: bool FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData__Equals(FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *this, Il2CppObject *obj, MethodInfo *method)
		undefined8 uVar1;
		byte bVar2;
		Il2CppClass *pIVar3;
		UnityEngine_Vector3_array *pUVar4;
		code *pcVar5;
		bool bVar6;
		undefined uVar7;
		uint uVar8;
		longlong lVar9;
		float fVar10;
		float fVar11;
		float fVar12;

		if (DAT_1834433f5 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo);
			DAT_1834433f5 = '\x01';
		}
		if (obj != (Il2CppObject *)0x0) {
			pIVar3 = obj->klass;
			bVar2 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo->_2).naturalAligment;
			if ((bVar2 <= (pIVar3->_2).naturalAligment) && ((pIVar3->_2).typeHierarchy[(ulonglong)bVar2 - 1] == (Il2CppClass *)FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo)) {
				bVar2 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo->_2).naturalAligment;
				if (((pIVar3->_2).naturalAligment < bVar2) || ((pIVar3->_2).typeHierarchy[(ulonglong)bVar2 - 1] != (Il2CppClass *)FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo)) {
					FUN_1802b4830(obj);
					pcVar5 = (code *)swi(3);
					uVar7 = (*pcVar5)();
					return (bool)uVar7;
				}
				pIVar3 = obj[4].klass;
				if ((pIVar3 != (Il2CppClass *)0x0) && (pUVar4 = this->decompressed, pUVar4 != (UnityEngine_Vector3_array *)0x0)) {
					if (*(int *)&(pIVar3->_1).namespaze == *(int *)&pUVar4->max_length) {
						pUVar4 = this->decompressed;
						lVar9 = 0;
						uVar8 = 0;
						while( true ) {
							if (*(int *)&(pIVar3->_1).namespaze <= (int)uVar8) {
								return true;
							}
							if ((*(uint *)&pUVar4->max_length <= uVar8) || (*(uint *)&(pIVar3->_1).namespaze <= uVar8)) {
								FUN_1802b5700();
								pcVar5 = (code *)swi(3);
								uVar7 = (*pcVar5)();
								return (bool)uVar7;
							}
							uVar1 = *(undefined8 *)((longlong)&(pIVar3->_1).byval_arg.data + lVar9);
							fVar11 = (float)*(undefined8 *)((longlong)&pUVar4->m_Items[0].x + lVar9) - (float)uVar1;
							fVar10 = *(float *)((longlong)&pUVar4->m_Items[0].z + lVar9) - *(float *)((longlong)&(pIVar3->_1).byval_arg.bits + lVar9);
							fVar12 = *(float *)((longlong)&pUVar4->m_Items[0].y + lVar9) - (float)((ulonglong)uVar1 >> 0x20);
							if (9.999999e-11 <= fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10) break;
							uVar8 = uVar8 + 1;
							lVar9 = lVar9 + 0xc;
						}
					}
					return false;
				}
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				uVar7 = (*pcVar5)();
				return (bool)uVar7;
			}
		}
		bVar6 = System_Object__Equals__ICF25((Il2CppObject *)this,obj);
		return bVar6;
	}

	// RVA: 0x64D970 Offset: 0x64CD70 VA: 0x18064D970 Slot: 2
	public override int GetHashCode()
	{
		// Ghidra: int32_t System_Reflection_Module__GetHashCode__ICF21(System_Reflection_Module_o *this, MethodInfo *method)
		// 注意: 这段机器码被 21 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iVar1;

		iVar1 = System_Object__GetHashCode__ICF2((Il2CppObject *)this);
		return iVar1;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
