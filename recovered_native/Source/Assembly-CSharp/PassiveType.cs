// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PassiveType
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public enum PassiveType // TypeDefIndex: 903
{
	// Fields
	public int value__; // 0x0
	public const PassiveType kAddHeroDamage = 0;
	public const PassiveType kAddFollowerDamage = 1;
	public const PassiveType kSneakers = 2;
	public const PassiveType kFeather = 3;
	public const PassiveType kSilverBullet = 4;
	public const PassiveType kMagnet = 5;
	public const PassiveType kTurret = 6;
	public const PassiveType kBabyRattle = 7;
	public const PassiveType kGemspring = 8;
	public const PassiveType kGoldenBull = 9;
	public const PassiveType kArmor = 10;
	public const PassiveType kBow = 11;
	public const PassiveType kMagicStaff = 12;
	public const PassiveType kHourglass = 13;
	public const PassiveType kRobotHeart = 14;
	public const PassiveType kThorns = 15;
	public const PassiveType kEyeball = 16;
	public const PassiveType kTornado = 17;
	public const PassiveType kHealerEffigy = 18;
	public const PassiveType kDynamite = 19;
	public const PassiveType kVampiricSword = 20;
	public const PassiveType kHandMirror = 21;
	public const PassiveType kSlingshot = 22;
	public const PassiveType kEtherealCloak = 23;
	public const PassiveType kBackstabDagger = 24;
	public const PassiveType kRightstabDagger = 25;
	public const PassiveType kLeftstabDagger = 26;
	public const PassiveType kFrontstabDagger = 27;
	public const PassiveType kOverheal = 28;
	public const PassiveType kWagonWheel = 29;
	public const PassiveType kStoneEffigy = 30;
	public const PassiveType kHandFan = 31;
	public const PassiveType kArcherEffigy = 32;
	public const PassiveType kCursedElixir = 33;
	public const PassiveType kBandageRoll = 34;
	public const PassiveType kFrozenSpike = 35;
	public const PassiveType kMidnightOil = 36;
	public const PassiveType kDeadeyesCross = 37;
	public const PassiveType kSoulReaver = 38;
	public const PassiveType kGhostlyShield = 39;
	public const PassiveType kLoversQuiver = 40;
	public const PassiveType kTraitorsCowl = 41;
	public const PassiveType kWretchedOnion = 42;
	public const PassiveType kUpturnedHatchet = 43;
	public const PassiveType kVoodooDoll = 44;
	public const PassiveType kKissOfDeath = 45;
	public const PassiveType kSilverBlindfold = 46;
	public const PassiveType kReachersSpear = 47;
	public const PassiveType kSpikedCollar = 48;
	public const PassiveType kTormentersMask = 49;
	public const PassiveType kProtectiveCharm = 50;
	public const PassiveType kGhostlyCorset = 51;
	public const PassiveType kDeadeyesAmulet = 52;
	public const PassiveType kCorpseExplosion = 53;
	public const PassiveType kRubberHeadband = 54;
	public const PassiveType kPhantomRegalia = 55;
	public const PassiveType kCornucopia = 56;
	public const PassiveType kGraciousImpaler = 57;
	public const PassiveType kAnointedWings = 58;
	public const PassiveType kOdiferousShell = 59;
	public const PassiveType kDeadeyesImpaler = 60;
	public const PassiveType kArrowOfFate = 61;
	public const PassiveType kArdentTire = 62;
	public const PassiveType kWindWeaver = 63;
	public const PassiveType kArgentStopwatch = 64;
	public const PassiveType kIronOnesie = 65;
	public const PassiveType kSwordBreaker = 66;
	public const PassiveType kFullMetalRapier = 67;
	public const PassiveType kRemoteDetonator = 68;
	public const PassiveType kPlatinumDumbbell = 69;
	public const PassiveType kIngloriousHammer = 70;
	public const PassiveType kArtillery = 71;
	public const PassiveType kRustedBlade = 72;
	public const PassiveType kTeardrop = 73;
	public const PassiveType kPiercingRounds = 74;
	public const PassiveType kWrappedExplosive = 75;
	public const PassiveType kCradle = 76;
	public const PassiveType kKrisKnife = 77;
	public const PassiveType kJugglersClub = 78;
	public const PassiveType kLuckyCoin = 79;
	public const PassiveType kHandMeDowns = 80;
	public const PassiveType kDiscipline = 81;
	public const PassiveType kBoulder = 82;
	public const PassiveType kTestTube = 83;
	public const PassiveType kBulwark = 84;
	public const PassiveType kHandDrill = 85;
	public const PassiveType kKunai = 86;
	public const PassiveType kDecanter = 87;
	public const PassiveType kBentSpyglass = 88;
	public const PassiveType kCrackedCinderblock = 89;
	public const PassiveType kRefractingGlass = 90;
	public const PassiveType kGoniometer = 91;
	public const PassiveType kAncientLadle = 92;
	public const PassiveType kEldritchGauntlet = 93;
	public const PassiveType kChargedBracelet = 94;
	public const PassiveType kVampiresKiss = 95;
	public const PassiveType kTeardropDagger = 96;
	public const PassiveType kPeacemaker = 97;
	public const PassiveType kVolatileExplosive = 98;
	public const PassiveType kCradleOfFilth = 99;
	public const PassiveType kShadowBlade = 100;
	public const PassiveType kJugglersWheel = 101;
	public const PassiveType kBabyArmor = 102;
	public const PassiveType kRelentlessWhip = 103;
	public const PassiveType kLevitatingRock = 104;
	public const PassiveType kSpikedShield = 105;
	public const PassiveType kReachersDrill = 106;
	public const PassiveType kBloodKunai = 107;
	public const PassiveType kSandsOfTime = 108;
	public const PassiveType kLiquidFlame = 109;
	public const PassiveType kBlindSpyglass = 110;
	public const PassiveType kHandheldRupture = 111;
	public const PassiveType kRefractedEcho = 112;
	public const PassiveType kTiltedDagger = 113;
	public const PassiveType kMysticLadle = 114;
	public const PassiveType kEldritchDagger = 115;
	public const PassiveType kChargedBow = 116;
	public const PassiveType kNum = 117;
}
