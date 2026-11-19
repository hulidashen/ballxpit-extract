// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BuildingType
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public enum BuildingType // TypeDefIndex: 840
{
	// Fields
	public int value__; // 0x0
	public const BuildingType kWheelwright = 0;
	public const BuildingType kMilitaryAcademy = 1;
	public const BuildingType kAlchemist = 2;
	public const BuildingType kConsulate = 3;
	public const BuildingType kAbbey = 4;
	public const BuildingType kUniversity = 5;
	public const BuildingType kArcheryRange = 6;
	public const BuildingType kHome = 7;
	public const BuildingType kFarm = 8;
	public const BuildingType kWheatField = 9;
	public const BuildingType kLumberyard = 10;
	public const BuildingType kForest = 11;
	public const BuildingType kStoneMine = 12;
	public const BuildingType kSchoolhouse = 13;
	public const BuildingType kDiplomacyHall = 14;
	public const BuildingType kAerodrome = 15;
	public const BuildingType kShoemaker = 16;
	public const BuildingType kGunsmith = 17;
	public const BuildingType kBarracks = 18;
	public const BuildingType kClinic = 19;
	public const BuildingType kMarket = 20;
	public const BuildingType kJeweler = 21;
	public const BuildingType kNecromancer = 22;
	public const BuildingType kMasseuse = 23;
	public const BuildingType kBagMaker = 24;
	public const BuildingType kCarpenter = 25;
	public const BuildingType kGoldMine = 26;
	public const BuildingType kBank = 27;
	public const BuildingType kGranary = 28;
	public const BuildingType kWoodShed = 29;
	public const BuildingType kStoneStorage = 30;
	public const BuildingType kIdleManagement = 31;
	public const BuildingType kFertilizer = 32;
	public const BuildingType kRefinery = 33;
	public const BuildingType kEnduranceStatue = 34;
	public const BuildingType kStrengthStatue = 35;
	public const BuildingType kLeadershipStatue = 36;
	public const BuildingType kSpeedStatue = 37;
	public const BuildingType kDexterityStatue = 38;
	public const BuildingType kIntelligenceStatue = 39;
	public const BuildingType kBoulder = 40;
	public const BuildingType kGraveyardIdol = 41;
	public const BuildingType kBattlefieldIdol = 42;
	public const BuildingType kSavannaIdol = 43;
	public const BuildingType kHellIdol = 44;
	public const BuildingType kHeavenIdol = 45;
	public const BuildingType kIdleLauncher = 46;
	public const BuildingType kGemsmith = 47;
	public const BuildingType kAntiqueShop = 48;
	public const BuildingType kGatherersHut = 49;
	public const BuildingType kTreeFertilizer = 50;
	public const BuildingType kStonePile = 51;
	public const BuildingType kBabyWorkerCross = 52;
	public const BuildingType kBabyWorkerX = 53;
	public const BuildingType kHatchery = 54;
	public const BuildingType kBeastMaster = 55;
	public const BuildingType kPetLab = 56;
	public const BuildingType kWatchTower = 57;
	public const BuildingType kCobbler = 58;
	public const BuildingType kStoneRoad = 59;
	public const BuildingType kShroomIdol = 60;
	public const BuildingType kDesertIdol = 61;
	public const BuildingType kMatchMaker = 62;
	public const BuildingType kMagnetFactory = 63;
	public const BuildingType kCandleMaker = 64;
	public const BuildingType kGamblersDen = 65;
	public const BuildingType kCasino = 66;
	public const BuildingType kWishingWell = 67;
	public const BuildingType kEvolutionChamber = 68;
	public const BuildingType kRelicCollector = 69;
	public const BuildingType kAnimalDoctor = 70;
	public const BuildingType kMeditationTent = 71;
	public const BuildingType kIdleFarm = 72;
	public const BuildingType kIdleLumberyard = 73;
	public const BuildingType kIdleStoneMine = 74;
	public const BuildingType kWarRoom = 75;
	public const BuildingType kRocketSilo = 76;
	public const BuildingType kHauntedHouse = 77;
	public const BuildingType kSheriffOffice = 78;
	public const BuildingType kVeteranHut = 79;
	public const BuildingType kMansion = 80;
	public const BuildingType kHovel = 81;
	public const BuildingType kCozyHome = 82;
	public const BuildingType kVilla = 83;
	public const BuildingType kMausoleum = 84;
	public const BuildingType kBrickHouse = 85;
	public const BuildingType kCaptainQuarters = 86;
	public const BuildingType kCampground = 87;
	public const BuildingType kSingleFamilyHome = 88;
	public const BuildingType kRockyHill = 89;
	public const BuildingType kMonastery = 90;
	public const BuildingType kLab = 91;
	public const BuildingType kDenseWheat = 92;
	public const BuildingType kGrandTree = 93;
	public const BuildingType kGraniteSlab = 94;
	public const BuildingType kMoonIdol = 95;
	public const BuildingType kStoneDomain = 96;
	public const BuildingType kHiddenTemple = 97;
	public const BuildingType kUnstableTower = 98;
	public const BuildingType kFalconryHut = 99;
	public const BuildingType kPartyHouse = 100;
	public const BuildingType kLogCabin = 101;
	public const BuildingType kExorcist = 102;
	public const BuildingType kGuildHall = 103;
	public const BuildingType kAdventurersGuild = 104;
	public const BuildingType kFloatingFortress = 105;
	public const BuildingType kFloatingFortress2 = 106;
	public const BuildingType kFloatingFortress3 = 107;
	public const BuildingType kFloatingFortress4 = 108;
	public const BuildingType kSewersIdol = 109;
	public const BuildingType kAlleysIdol = 110;
	public const BuildingType kCastleIdol = 111;
	public const BuildingType kSpireIdol = 112;
	public const BuildingType kFurnace = 113;
	public const BuildingType kFissionChamber = 114;
	public const BuildingType kCrystalMonolith = 115;
	public const BuildingType kGuardHouse = 116;
	public const BuildingType kUnwalledGarden = 117;
	public const BuildingType kDisheveledStudio = 118;
	public const BuildingType kCrystalCavern = 119;
	public const BuildingType kGlassHouse = 120;
	public const BuildingType kChiseledDwelling = 121;
	public const BuildingType kSoupKitchen = 122;
	public const BuildingType kStaffsQuarters = 123;
	public const BuildingType kCopperCottage = 124;
	public const BuildingType kNum = 125;
}
