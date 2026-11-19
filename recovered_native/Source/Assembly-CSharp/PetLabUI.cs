// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetLabUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PetLabUI : OverlayUI // TypeDefIndex: 1153
{
	// Fields
	public static PetLabUI I; // 0x0
	public CoolButton BtnClose; // 0x120
	public PetLabPage CurPage; // 0x128
	public GameObject WrapperLabItems; // 0x130
	[NamedArray(typeof(PetLabPage))]
	public GameObject[] Wrappers; // 0x138
	public RectTransform XfmLabItems; // 0x140
	public HorizontalLayoutGroup GrpLabItems; // 0x148
	public PetLabItem[] LabItems; // 0x150
	private List<PetInst> _petList; // 0x158
	private List<PetInst> _selectedPets; // 0x160
	[Header("Test Tube")]
	public GameObject WrapperTestTubeTitle; // 0x168
	public Localize LocTestTubeProgress; // 0x170
	public GameObject WrapperTestTubeProgress; // 0x178
	public Image TestTubeProgressFill; // 0x180
	public TestTubeItem[] TestTubeItems; // 0x188
	public CoolButton BtnUpgrade; // 0x190
	private int _curTestTubeIdx; // 0x198
	[Header("Select Pets")]
	public ScrollRect ScrlPickPet; // 0x1A0
	public SerializedObjectPool<PetLabSelectItem> PetItemPool; // 0x1A8
	public GameObject WrapperNoneAvail; // 0x1B0
	[Header("Confirm Fusion")]
	public CoolButton BtnConfirmFusion; // 0x1B8
	[Header("Reveal Fusion")]
	public PetDisplayItem FusionCompleteItem; // 0x1C0
	public GameObject WrapperFusionCompleteExtraInfo; // 0x1C8
	public CoolButton BtnFusionComplete; // 0x1D0
	private CoroutineHandle _revealAnim; // 0x1D8
	private bool _isRevealingFusion; // 0x1DC
	public const int kFusionCount = 2;
	private const float kDefaultLabY = -30;
	private const float kDefaultGrpSpacing = 5;

	// Methods

	// RVA: 0x572600 Offset: 0x571A00 VA: 0x180572600
	public void .ctor()
	{
		// Ghidra: void PetLabUI___ctor(PetLabUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_PetInst__o *pSVar1;

		if (DAT_18344283c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetInst>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<PetInst>_TypeInfo);
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_18344283c = '\x01';
		}
		pSVar1 = (System_Collections_Generic_List_PetInst__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PetInst>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PetInst>__ctor__);
		this->_petList = pSVar1;
		thunk_FUN_180331db0(&this->_petList,pSVar1);
		pSVar1 = (System_Collections_Generic_List_PetInst__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PetInst>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PetInst>__ctor__);
		this->_selectedPets = pSVar1;
		thunk_FUN_180331db0(&this->_selectedPets);
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
