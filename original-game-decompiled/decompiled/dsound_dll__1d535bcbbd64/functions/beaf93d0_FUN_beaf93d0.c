
/* ==== FUN_beaf93d0 @ beaf93d0 ==== 
 * signature: uint __stdcall FUN_beaf93d0(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: beaf93d0-beaf95ab
 */

uint FUN_beaf93d0(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  short *psVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_EDI;
  undefined4 *puVar4;
  undefined4 local_14 [5];
  
  if (param_3 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  *param_3 = 0;
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0x887800aa;
  }
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    if ((param_2 == (int *)0x0) || (*param_2 != 0x14)) {
      return 0x80070057;
    }
    if (param_2[3] != 0) {
      return 0x80070057;
    }
    uVar2 = param_2[1];
    if ((uVar2 & 0xfffc3e00) != 0) {
      return 0x80070057;
    }
    if (((byte)uVar2 & 0xc) == 0xc) {
      return 0x80070057;
    }
    uVar3 = uVar2 & 1;
    if ((uVar3 != 0) && ((uVar2 & 0x8000) != 0)) {
      return 0x80070057;
    }
    if ((uVar2 & 0x100) != 0) {
      if (uVar3 != 0) {
        return 0x80070057;
      }
      if ((uVar2 & 4) != 0) {
        return 0x80070057;
      }
    }
    if (param_4 != 0) {
      return 0x80040110;
    }
    if (uVar3 == 0) {
      psVar1 = (short *)param_2[4];
      if (((psVar1 == (short *)0x0) || (*psVar1 == 0)) || (*(uint *)(psVar1 + 2) < 0xb)) {
        return 0x88780064;
      }
    }
    else {
      if ((uVar2 & 0x20) != 0) {
        return 0x8878001e;
      }
      if ((uVar2 & 2) != 0) {
        return 0x80070057;
      }
    }
    puVar4 = local_14;
    RtlMoveMemory(puVar4,param_2,0x14);
    FUN_beafaa20();
    uVar2 = FUN_beaf87c0(param_1,param_2,(undefined4 *)&stack0xffffffdc,puVar4);
    FUN_beafaa40();
    *param_3 = unaff_EDI;
    return uVar2;
  }
  return 0x80070057;
}


