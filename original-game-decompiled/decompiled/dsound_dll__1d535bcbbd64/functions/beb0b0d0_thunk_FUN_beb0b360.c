
/* ==== thunk_FUN_beb0b360 @ beb0b0d0 ==== 
 * signature: undefined __fastcall thunk_FUN_beb0b360(int * param_1)
 * body: beb0b0d0-beb0b0d4
 * thunk to: FUN_beb0b360
 */

void __fastcall thunk_FUN_beb0b360(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (*param_1 != 0) {
    iVar6 = 0;
    iVar4 = DAT_beb0d000;
    if (0 < *param_1) {
      do {
        if (*(int *)(param_1[2] + 4 + iVar6 * 8) != 0) {
          if (*(int *)(iVar4 + 0x30) != 0) {
            FUN_beb05a50();
            iVar4 = DAT_beb0d000;
          }
          iVar1 = iVar6 + 1;
          if (iVar1 < *param_1) {
            iVar2 = param_1[2];
            iVar3 = *param_1 - iVar1;
            piVar5 = (int *)(iVar2 + 4 + iVar1 * 8);
            DAT_beb0d000 = iVar4;
            do {
              if (*piVar5 == *(int *)(iVar2 + 4 + iVar6 * 8)) {
                *piVar5 = 0;
              }
              piVar5 = piVar5 + 2;
              iVar3 = iVar3 + -1;
              iVar4 = DAT_beb0d000;
            } while (iVar3 != 0);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *param_1);
    }
    FUN_beb08f40((LPVOID)param_1[2]);
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


