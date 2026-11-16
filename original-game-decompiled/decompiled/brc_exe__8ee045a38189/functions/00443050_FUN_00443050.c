
/* ==== FUN_00443050 @ 00443050 ==== 
 * signature: undefined __fastcall FUN_00443050(void * param_1)
 * body: 00443050-0044316b
 */

void __fastcall FUN_00443050(void *param_1)

{
  uint uVar1;
  bool bVar2;
  char *pcVar3;
  
  uVar1 = FUN_00437260((int)param_1);
  if (*(int *)((int)param_1 + 0x7ec) == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
    if ((*(short *)((int)param_1 + 0x74c) == 0) && (0xfa < uVar1)) {
      uVar1 = FUN_007dde82();
      uVar1 = uVar1 & 0x80000001;
      bVar2 = uVar1 == 0;
      if ((int)uVar1 < 0) {
        bVar2 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar2) {
        pcVar3 = s_db0100_00806750;
      }
      else {
        pcVar3 = s_db0104_00806758;
      }
      FUN_0041d190(param_1,pcVar3);
      *(undefined2 *)((int)param_1 + 0x74c) = 1;
      return;
    }
    if ((*(short *)((int)param_1 + 0x752) == 0) && (400 < uVar1)) {
      FUN_0041d190(param_1,s_db04149_00806748);
      *(undefined2 *)((int)param_1 + 0x752) = 1;
      return;
    }
    if ((*(short *)((int)param_1 + 0x74e) == 0) && (0x23f < uVar1)) {
      FUN_0041d190(param_1,s_db0106_00806740);
      *(undefined2 *)((int)param_1 + 0x74e) = 1;
      return;
    }
    if ((*(short *)((int)param_1 + 0x750) == 0) && (0x271 < uVar1)) {
      FUN_0041d190(param_1,s_db03014_00806738);
      *(undefined2 *)((int)param_1 + 0x750) = 1;
    }
  }
  else if (*(int *)((int)param_1 + 0x70c) != *(int *)((int)param_1 + 0x7ec)) {
    if (DAT_0080a200 == 0x19) {
      FUN_0041d190(param_1,s_db04148_00806760);
      DAT_0080a200 = 0;
      *(undefined4 *)((int)param_1 + 0x70c) = *(undefined4 *)((int)param_1 + 0x7ec);
      return;
    }
    DAT_0080a200 = DAT_0080a200 + 1;
    return;
  }
  return;
}


