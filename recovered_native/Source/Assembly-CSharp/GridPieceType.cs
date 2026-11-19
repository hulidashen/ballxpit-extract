// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceType
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public enum GridPieceType // TypeDefIndex: 528
{
	// Fields
	public int value__; // 0x0
	public const GridPieceType kDefault = 0;
	public const GridPieceType kOcta = 1;
	public const GridPieceType kSmall = 2;
	public const GridPieceType kArcher = 3;
	public const GridPieceType kBig = 4;
	public const GridPieceType kShieldFront = 5;
	public const GridPieceType kShieldLeft = 6;
	public const GridPieceType kShieldRight = 7;
	public const GridPieceType kCircle = 8;
	public const GridPieceType kTriangleUpWide = 9;
	public const GridPieceType kTriangleDown = 10;
	public const GridPieceType kBigArcher = 11;
	public const GridPieceType kTetrisL = 12;
	public const GridPieceType kTripleL = 13;
	public const GridPieceType kDoubleWide = 14;
	public const GridPieceType kDoubleLong = 15;
	public const GridPieceType kDynamiteVert = 16;
	public const GridPieceType kBigShieldFront = 17;
	public const GridPieceType kBigShieldLeft = 18;
	public const GridPieceType kBigShieldRight = 19;
	public const GridPieceType kRiderMelee = 20;
	public const GridPieceType kRiderArcher = 21;
	public const GridPieceType kDoubleLongBig = 22;
	public const GridPieceType kBigRiderMelee = 23;
	public const GridPieceType kBigRiderArcher = 24;
	public const GridPieceType kEggSac = 25;
	public const GridPieceType kSpawner = 26;
	public const GridPieceType kBoulderThrower = 27;
	public const GridPieceType kEater = 28;
	public const GridPieceType kBigEggSac = 29;
	public const GridPieceType kBigSpawner = 30;
	public const GridPieceType kBigBoulderThrower = 31;
	public const GridPieceType kHealer = 32;
	public const GridPieceType kFlyer = 33;
	public const GridPieceType kFlyerArcher = 34;
	public const GridPieceType kSpearThrower = 35;
	public const GridPieceType kBigEater = 36;
	public const GridPieceType kBigFlyer = 37;
	public const GridPieceType kBigFlyerArcher = 38;
	public const GridPieceType kMage = 39;
	public const GridPieceType kCircleArcher = 40;
	public const GridPieceType kCircleSmall = 41;
	public const GridPieceType kCircleSac = 42;
	public const GridPieceType kBigCircle = 43;
	public const GridPieceType kBigCircleSac = 44;
	public const GridPieceType kMoon = 45;
	public const GridPieceType kDynamiteHorz = 46;
	public const GridPieceType kAllyGold = 47;
	public const GridPieceType kGemspring = 48;
	public const GridPieceType kBigSpearThrower = 49;
	public const GridPieceType kAllyHealer = 50;
	public const GridPieceType kAlly = 51;
	public const GridPieceType kAllyArcher = 52;
	public const GridPieceType kZombie = 53;
	public const GridPieceType kCannon = 54;
	public const GridPieceType kSpiky = 55;
	public const GridPieceType kSpeedy = 56;
	public const GridPieceType kTar = 57;
	public const GridPieceType kBigCannon = 58;
	public const GridPieceType kBigTar = 59;
	public const GridPieceType kBigSpiky = 60;
	public const GridPieceType kLaser = 61;
	public const GridPieceType kBurrowerArcher = 62;
	public const GridPieceType kSideStepper = 63;
	public const GridPieceType kShapeShifter = 64;
	public const GridPieceType kRotator = 65;
	public const GridPieceType kBigShapeShifter = 66;
	public const GridPieceType kBigRotator = 67;
	public const GridPieceType kBigLaser = 68;
	public const GridPieceType kSkeletonKing = 69;
	public const GridPieceType kYetiQueen = 70;
	public const GridPieceType kPyramidTank = 71;
	public const GridPieceType kSabertooth = 72;
	public const GridPieceType kShroomSwarm = 73;
	public const GridPieceType kDragonPrince = 74;
	public const GridPieceType kOwlLord = 75;
	public const GridPieceType kVoidSoldier = 76;
	public const GridPieceType kCrescent = 77;
	public const GridPieceType kWaning = 78;
	public const GridPieceType kDiamondLong = 79;
	public const GridPieceType kTriangleRight = 80;
	public const GridPieceType kTShape = 81;
	public const GridPieceType kUrchin = 82;
	public const GridPieceType kSideStepperShieldedWide = 83;
	public const GridPieceType kHarpoonThrower = 84;
	public const GridPieceType kBigSideStepperShieldedWide = 85;
	public const GridPieceType kBigHarpoonThrower = 86;
	public const GridPieceType kWhale = 87;
	public const GridPieceType kTrapezoidWide = 88;
	public const GridPieceType kTrapezoidLong = 89;
	public const GridPieceType kTripleTrapezoid = 90;
	public const GridPieceType kTetrisTrapezoid = 91;
	public const GridPieceType kSmokescreen = 92;
	public const GridPieceType kAssassin = 93;
	public const GridPieceType kAssassinArcher = 94;
	public const GridPieceType kDecoy = 95;
	public const GridPieceType kBigAssassin = 96;
	public const GridPieceType kBigAssassinArcher = 97;
	public const GridPieceType kQuartet = 98;
	public const GridPieceType kOctaWide = 99;
	public const GridPieceType kOctaLong = 100;
	public const GridPieceType kOctaTriple = 101;
	public const GridPieceType kOctaTetris = 102;
	public const GridPieceType kWideIronShield = 103;
	public const GridPieceType kCrossbow = 104;
	public const GridPieceType kLegion = 105;
	public const GridPieceType kBallista = 106;
	public const GridPieceType kBigWideIronShield = 107;
	public const GridPieceType kBigLegion = 108;
	public const GridPieceType kShieldKnight = 109;
	public const GridPieceType kSwirlWide = 110;
	public const GridPieceType kSwirlLong = 111;
	public const GridPieceType kSwirlTetris = 112;
	public const GridPieceType kSpikeSpitter = 113;
	public const GridPieceType kWarpSpitter = 114;
	public const GridPieceType kSpikeReactor = 115;
	public const GridPieceType kBigSpikeSpitter = 116;
	public const GridPieceType kBigSpikeReactor = 117;
	public const GridPieceType kEightGreats = 118;
	public const GridPieceType kNum = 119;
}
