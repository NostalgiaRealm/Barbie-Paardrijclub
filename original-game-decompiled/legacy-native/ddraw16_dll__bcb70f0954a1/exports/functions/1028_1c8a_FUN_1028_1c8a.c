
/* ==== FUN_1028_1c8a @ 1028:1c8a ==== 
 * signature: undefined __stdcall16far FUN_1028_1c8a(void)
 * body: 1028:1c8a-1028:1ca4;1028:1ca6-1028:1d82;1028:1d84-1028:1d8a;1028:1d8c-1028:1da7
 */

int __stdcall16far
FUN_1028_1c8a(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  int iVar4;
  
  if ((*(byte *)(param_3 + 0x4c) & 0x40) != 0) {
    if ((*(long *)(param_3 + 0x54) == 8) && (CONCAT22(param_2,param_1) == 0)) {
      uVar3 = DAT_1060_08dc;
      piVar1 = DAT_1060_08da;
      if (param_5 != 0) {
        piVar1 = (int *)FUN_1028_106a(param_5,0x1060);
        uVar3 = in_DX;
      }
      if (*piVar1 != 0x5250) {
        return 0;
      }
      if (*(char *)((int)piVar1 + 9) != '\b') {
        return 0;
      }
    }
    iVar4 = 0;
    if ((((*(int *)(param_3 + 0x54) == 0x10) && (*(int *)(param_3 + 0x56) == 0)) &&
        (*(int *)(param_3 + 0x58) == -0x800)) && (*(int *)(param_3 + 0x5a) == 0)) {
      iVar4 = 1;
    }
    if ((DAT_1060_08ba == 0) && ((*(uint *)(param_3 + 0x6a) & 4) == 0)) {
      if ((*(long *)(param_3 + 0x54) != DAT_1060_08be) || (DAT_1060_08b8 != iVar4)) {
        FUN_1028_1c3e(DAT_1060_08b6);
        DAT_1060_08b6 =
             FUN_1028_1a84(iVar4,(int)*(undefined4 *)(param_3 + 0x54),
                           (int)((ulong)*(undefined4 *)(param_3 + 0x54) >> 0x10));
        DAT_1060_08be = *(long *)(param_3 + 0x54);
        DAT_1060_08b8 = iVar4;
      }
      DAT_1060_08ba = DAT_1060_08ba + 1;
      iVar4 = DAT_1060_08b6;
    }
    else {
      iVar4 = FUN_1028_1a84(iVar4,(int)*(undefined4 *)(param_3 + 0x54),
                            (int)((ulong)*(undefined4 *)(param_3 + 0x54) >> 0x10));
    }
    if ((iVar4 == 0) ||
       (iVar2 = FUN_1028_14d8(param_1,CONCAT22(param_3,param_2),param_4,param_5,iVar4), iVar2 != 0))
    {
      if (iVar4 == 0) {
        return 0;
      }
      if (DAT_1060_08b6 == iVar4) {
        DAT_1060_08bc = SAVEDC();
        return iVar4;
      }
      return iVar4;
    }
    if (DAT_1060_08b6 == iVar4) {
      DAT_1060_08ba = 0;
    }
    else {
      FUN_1028_1c3e(iVar4);
    }
  }
  return 0;
}


