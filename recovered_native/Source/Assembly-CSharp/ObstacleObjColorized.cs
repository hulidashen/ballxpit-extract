// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ObstacleObjColorized
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ObstacleObjColorized : ObstacleObj // TypeDefIndex: 366
{
	// Fields
	public List<Color> VFXColorList; // 0xA8
	public ParticleSystem.MinMaxGradient[] DefaultParticleColor; // 0xB0
	public Dictionary<string, HDRColor>[] DefaultMatColors; // 0xB8
	public ParticleSystemRenderer[] ColorizedParticles; // 0xC0
	public ParticleSystem[] Particles; // 0xC8
	public MeshRenderer[] Meshes; // 0xD0
	public HeroInfo OwnerInf; // 0xD8

	// Methods

	// RVA: 0x7428E0 Offset: 0x741CE0 VA: 0x1807428E0 Slot: 11
	public override void Init(BallObj b)
	{
		// Ghidra: void ObstacleObj__Init__ICF2(ObstacleObj_o *this, BallObj_o *b, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		bool bVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar4;
		float fVar5;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (b != (BallObj_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				pUVar4 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
				if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
					UStack_38.x = pUVar4->x;
					UStack_38.y = pUVar4->y;
					UStack_38.z = pUVar4->z;
					UnityEngine_Transform__set_position(pUVar3,&UStack_38);
					this->BallSrc = b->Inst;
					thunk_FUN_180331db0(&this->BallSrc);
					bVar2 = BallUtl__IsBallObstacle(this->Type);
					if (bVar2) {
						pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						fVar5 = UnityEngine_Random__get_value();
						if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1807429e3;
						UStack_38.x = 0.0;
						UStack_38.y = 0.0;
						UStack_38.z = fVar5 * 360.0;
						UnityEngine_Transform__set_localEulerAngles(pUVar3,&UStack_38);
					}
					ObstacleObj__InitInternal(this);
					return;
				}
			}
		}
	LAB_1807429e3:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x7429F0 Offset: 0x741DF0 VA: 0x1807429F0
	public void .ctor()
	{
		// Ghidra: void ObstacleObj___ctor__ICF2(ObstacleObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Collections_Generic_List_BallObj__o *pSVar1;

		if (DAT_1834435ea == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<BallObj>_TypeInfo);
			DAT_1834435ea = '\x01';
		}
		pSVar1 = (System_Collections_Generic_List_BallObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
		this->TouchingBalls = pSVar1;
		thunk_FUN_180331db0(&this->TouchingBalls,pSVar1);
		pSVar1 = (System_Collections_Generic_List_BallObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
		this->TouchedBallsThisFrame = pSVar1;
		thunk_FUN_180331db0(&this->TouchedBallsThisFrame);
		this->_size = 1.0;
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}
