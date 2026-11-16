
/* ==== FUN_00492950 @ 00492950 ==== 
 * signature: undefined __cdecl FUN_00492950(undefined4 * param_1, undefined4 param_2, short param_3)
 * body: 00492950-004929e0
 */

void __cdecl FUN_00492950(undefined4 *param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_00829444 == 8) {
    if (param_3 != 0) {
      for (uVar4 = (uint)(int)param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_1 = CONCAT22(CONCAT11((undefined1)param_2,(undefined1)param_2),
                            CONCAT11((undefined1)param_2,(undefined1)param_2));
        param_1 = param_1 + 1;
      }
      for (uVar4 = (int)param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)param_1 = (undefined1)param_2;
        param_1 = (undefined4 *)((int)param_1 + 1);
      }
    }
  }
  else if (DAT_00829444 == 0x10) {
    sVar1 = param_3 >> 1;
    if (sVar1 != 0) {
      uVar2 = (undefined2)param_2;
      for (uVar4 = (uint)(int)sVar1 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_1 = CONCAT22(uVar2,uVar2);
        param_1 = param_1 + 1;
      }
      for (uVar4 = (uint)(((int)sVar1 & 1U) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined2 *)param_1 = uVar2;
        param_1 = (undefined4 *)((int)param_1 + 2);
      }
      return;
    }
  }
  else if ((DAT_00829444 == 0x20) && (param_3 >> 2 != 0)) {
    for (iVar3 = (int)(param_3 >> 2); iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = param_2;
      param_1 = param_1 + 1;
    }
    return;
  }
  return;
}


