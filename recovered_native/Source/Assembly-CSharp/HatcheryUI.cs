// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HatcheryUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class HatcheryUI : OverlayUI // TypeDefIndex: 1056
{
	// Fields
	public static HatcheryUI I; // 0x0
	[NamedArray(typeof(HatcheryPage))]
	public GameObject[] Wrappers; // 0x120
	public HatcheryPage CurPage; // 0x128
	public CoolButton BtnClose; // 0x130
	[Header("Incubators")]
	public HatcheryItem[] HatcheryItems; // 0x138
	public CoolButton BtnUpgrade; // 0x140
	public LocalizationParamsManager ParamsNumEggs; // 0x148
	[Header("Pick Egg")]
	public ScrollRect ScrlPickEgg; // 0x150
	public SerializedObjectPool<EggListItem> EggItemPool; // 0x158
	[Header("Hatch Egg")]
	public RectTransform WrapperHatchingEgg; // 0x160
	public Image ImgHatchingEgg; // 0x168
	public RectTransform WrapperHatchedInfo; // 0x170
	public PetDisplayItem HatchedDisplay; // 0x178
	private bool _isHatchingEgg; // 0x180
	private CoroutineHandle _hatchAnim; // 0x184
	private CoroutineHandle _hatchSubAnim; // 0x188
	private int _selectedIncubatorIdx; // 0x18C

	// Methods

	// RVA: 0x52E3F0 Offset: 0x52D7F0 VA: 0x18052E3F0
	public void .ctor()
	{
		// Ghidra: void HatcheryUI___ctor(HatcheryUI_o *this, MethodInfo *method)
		if (DAT_1834426af == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_1834426af = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
