
/* ==== FUN_700027a0 @ 700027a0 ==== 
 * signature: uint __stdcall FUN_700027a0(int * param_1, HANDLE param_2)
 * body: 700027a0-7000288c
 */

uint FUN_700027a0(int *param_1,HANDLE param_2)

{
  uint uVar1;
  BOOL BVar2;
  int iVar3;
  int iStack_8;
  HANDLE pvStack_4;
  
  uVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < (int)uVar1) {
    iVar3 = (int)param_1 - *(int *)(*param_1 + -4);
    FUN_70002050(iVar3);
    if ((*(uint *)(iVar3 + 0x14) & 1) == 0) {
      uVar1 = FUN_70008140(param_2,&param_2);
      if (-1 < (int)uVar1) {
        if ((param_2 == (HANDLE)0x0) || (BVar2 = ResetEvent(param_2), BVar2 != 0)) {
          if ((*(int *)(iVar3 + 0x20) == 0) || (param_2 == (HANDLE)0x0)) {
            uVar1 = (**(code **)(**(int **)(iVar3 + 0x10) + 0x38))(*(int **)(iVar3 + 0x10),param_2);
            if ((-1 < (int)uVar1) && ((uVar1 == 1 && (*(int *)(iVar3 + 100) != 0)))) {
              pvStack_4 = param_2;
              iStack_8 = *(int *)(iVar3 + 100);
              FUN_700089c0(&iStack_8);
              param_2 = (HANDLE)InterlockedExchange((LONG *)(iVar3 + 0x20),(LONG)param_2);
              if (param_2 != (HANDLE)0x0) {
                CloseHandle(param_2);
              }
              uVar1 = *(uint *)(iVar3 + 0x74);
            }
          }
          else {
            uVar1 = 0x80070005;
          }
        }
        else {
          uVar1 = 0x80070006;
        }
      }
    }
    else {
      uVar1 = 0x800700aa;
    }
    FUN_70002070(iVar3);
    return uVar1;
  }
  return uVar1;
}


