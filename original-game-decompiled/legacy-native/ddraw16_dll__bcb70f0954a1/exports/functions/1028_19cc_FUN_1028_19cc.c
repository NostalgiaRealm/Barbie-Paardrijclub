
/* ==== FUN_1028_19cc @ 1028:19cc ==== 
 * signature: undefined __cdecl16near FUN_1028_19cc(void)
 * body: 1028:19cc-1028:1a83
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1028_19cc(void)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  if (_DAT_1060_08da == (int *)0x0) {
    uVar7 = 0;
    uVar1 = GETDC();
    uVar6 = uVar1;
    uVar5 = GETDEVICECAPS(0x1070,0x5e);
    uVar4 = (undefined2)(uVar5 >> 0x10);
    piVar2 = (int *)FUN_1028_106a(uVar1,uVar6,uVar7);
    RELEASEDC(0x1070,uVar1);
    if (((((uVar5 & 0x10) == 0) || (iVar3 = ISBADREADPTR(0x1070,2,piVar2), iVar3 != 0)) ||
        (*piVar2 != 0x5250)) || (iVar3 = GETPROFILEINT(0x1070,0,0x3a,0x1058,0x48), iVar3 != 0)) {
      return 0;
    }
    _DAT_1060_08da = (int *)CONCAT22(uVar4,piVar2);
    if (DAT_1060_08e4 == 0) {
      FUN_1028_1932();
    }
    if (DAT_1060_08b4 == 0) {
      DAT_1060_08b4 = CREATERECTRGN(0x1070,0);
      SETOBJECTOWNER(0x1070,DAT_1060_08d6);
    }
  }
  return 1;
}


