// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ConeTimeLoop
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ConeTimeLoop : MonoBehaviour // TypeDefIndex: 1284
{
	// Fields
	[SerializeField]
	private Image coneImage; // 0x20
	[SerializeField]
	private float speed; // 0x28

	// Methods

	// RVA: 0x5BAEB0 Offset: 0x5BA2B0 VA: 0x1805BAEB0
	private void Start()
	{
		// Ghidra: void ConeTimeLoop__Start(ConeTimeLoop_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_UI_Image_o *pUVar4;
		uint uVar5;

		if (DAT_183442a8c == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
			DAT_183442a8c = '\x01';
		}
		pUVar4 = (UnityEngine_UI_Image_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__);
		this->coneImage = pUVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->coneImage >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5BAF00 Offset: 0x5BA300 VA: 0x1805BAF00
	private void Update()
	{
		// Ghidra: void ConeTimeLoop__Update(ConeTimeLoop_o *this, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		code *pcVar2;
		UnityEngine_Material_o *__this_00;
		float fVar3;

		if (DAT_183442a8d == '\0') {
			FUN_1802b54c0(&StringLiteral_14018/*"_BurstTime"*/);
			DAT_183442a8d = '\x01';
		}
		pUVar1 = this->coneImage;
		if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
			__this_00 = (UnityEngine_Material_o *)pUVar1->get_material() /*virtual slot 32*/;
			fVar3 = UnityEngine_Time__get_time();
			if (__this_00 != (UnityEngine_Material_o *)0x0) {
				fVar3 = (float)FUN_18034ca70(fVar3 * this->speed);
				UnityEngine_Material__SetFloat(__this_00,"_BurstTime",fVar3 * -1.5 + 0.5);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5BAFA0 Offset: 0x5BA3A0 VA: 0x1805BAFA0
	public void .ctor()
	{
		// Ghidra: void ConeTimeLoop___ctor(ConeTimeLoop_o *this, MethodInfo *method)
		this->speed = 1.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
