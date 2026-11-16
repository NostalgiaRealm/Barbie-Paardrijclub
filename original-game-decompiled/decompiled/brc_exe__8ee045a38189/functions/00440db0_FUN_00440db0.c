
/* ==== FUN_00440db0 @ 00440db0 ==== 
 * signature: undefined __fastcall FUN_00440db0(void * param_1)
 * body: 00440db0-00440f84
 */

void __fastcall FUN_00440db0(void *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = FUN_00437260((int)param_1);
  iVar1 = *(int *)((int)param_1 + 0x7ec);
  iVar2 = *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4);
  if (iVar1 == iVar2) {
    if (iVar1 == 0) {
      if (uVar3 < 0xbe) {
        *(undefined2 *)((int)param_1 + 0x706) = 0;
      }
      if (((*(short *)((int)param_1 + 0x700) == 0) && (0x2d < uVar3)) && (uVar3 < 0xbe)) {
        FUN_0041d190(param_1,s_db0017_00806544);
        *(undefined2 *)((int)param_1 + 0x700) = 1;
        return;
      }
      if (((*(short *)((int)param_1 + 0x706) == 0) && (0xbe < uVar3)) && (uVar3 < 200)) {
        FUN_0041d190(param_1,s_db0568_0080653c);
        *(undefined2 *)((int)param_1 + 0x706) = 1;
      }
    }
    else if (iVar1 == 4) {
      if (((*(short *)((int)param_1 + 0x702) == 0) && (0x5a < uVar3)) && (uVar3 < 0x5f)) {
        FUN_0041d190(param_1,s_db0009_00804ef0);
        *(undefined2 *)((int)param_1 + 0x702) = 1;
        return;
      }
      if (((*(short *)((int)param_1 + 0x704) == 0) && (0x7d < uVar3)) && (uVar3 < 0x82)) {
        FUN_0041d190(param_1,s_db0567_0080654c);
        *(undefined2 *)((int)param_1 + 0x704) = 1;
        return;
      }
    }
    else if (iVar1 == 5) {
      if ((*(short *)((int)param_1 + 0x6fe) == 0) && (0x145 < uVar3)) {
        FUN_0041d190(param_1,s_db0025_00806534);
        *(undefined2 *)((int)param_1 + 0x6fe) = 1;
        return;
      }
      if ((*(short *)((int)param_1 + 0x708) == 0) && (0x1cc < uVar3)) {
        FUN_0041d190(param_1,s_db00261_0080652c);
        *(undefined2 *)((int)param_1 + 0x708) = 1;
        return;
      }
      if ((*(short *)((int)param_1 + 0x70a) == 0) && (0x1ef < uVar3)) {
        FUN_0041d190(param_1,s_db0570_00806524);
        *(undefined2 *)((int)param_1 + 0x70a) = 1;
        return;
      }
    }
  }
  else if ((iVar2 == 0) && (*(int *)((int)param_1 + 0x70c) != iVar1)) {
    if (DAT_0080a1e8 == 0x19) {
      FUN_0041d190(param_1,s_db04092_00806554);
      DAT_0080a1e8 = 0;
      *(undefined4 *)((int)param_1 + 0x70c) = *(undefined4 *)((int)param_1 + 0x7ec);
      return;
    }
    DAT_0080a1e8 = DAT_0080a1e8 + 1;
    return;
  }
  return;
}


