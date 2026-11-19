// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceViz
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class GridPieceViz // TypeDefIndex: 777
{
	// Fields
	public int LevelEnemyIdx; // 0x10
	public Sprite Icon; // 0x18
	public Sprite IconEncyclopedia; // 0x20
	public EnemyMeshController MeshController; // 0x28
	public AssetReferenceGameObject MeshControllerRef; // 0x30
	public Vector3 IconPlacement; // 0x38
	public Vector3 IconScale; // 0x44
	public string DisplayName; // 0x50
	public EventReference SFXHitVox; // 0x58
	public EventReference SFXDeathVox; // 0x68
	public EventReference SFXChantVox; // 0x78
	public Sprite SprPreview; // 0x88
	public SpriteAnimClip[] ClipNormal; // 0x90

	// Methods

	// RVA: 0x460C30 Offset: 0x460030 VA: 0x180460C30
	public void Apply(GridPieceObj p)
	{
		// Ghidra: void GridPieceViz__Apply(GridPieceViz_o *this, GridPieceObj_o *p, MethodInfo *method)
		code *pcVar1;

		if ((p != (GridPieceObj_o *)0x0) && (this = (GridPieceViz_o *)p->SpriteObj, this != (GridPieceViz_o *)0x0)) {
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)this,false);
			return;
		}
		FUN_1802b5710(this);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x460C60 Offset: 0x460060 VA: 0x180460C60
	public bool HasMeshController()
	{
		// Ghidra: bool GridPieceViz__HasMeshController(GridPieceViz_o *this, MethodInfo *method)
		EnemyMeshController_o *x;
		UnityEngine_AddressableAssets_AssetReferenceGameObject_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;

		if (DAT_18344219c == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344219c = '\x01';
		}
		x = this->MeshController;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			return true;
		}
		pUVar1 = this->MeshControllerRef;
		if (pUVar1 != (UnityEngine_AddressableAssets_AssetReferenceGameObject_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			uVar4 = pUVar1->RuntimeKeyIsValid() /*virtual slot 17*/;
			return (bool)uVar4;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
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
