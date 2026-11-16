
/* ==== DirectPlayEnumerateA @ 70044250 ==== 
 * signature: int __stdcall DirectPlayEnumerateA(FARPROC param_1, undefined4 param_2)
 * body: 70044250-7004431a
 */

int DirectPlayEnumerateA(FARPROC param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  CHAR local_204 [512];
  
                    /* 0x4250  2  DirectPlayEnumerateA */
  iVar4 = 1;
  EnterCriticalSection(DAT_70067d18);
  if ((param_1 != (FARPROC)0x0) && (BVar2 = IsBadCodePtr(param_1), BVar2 == 0)) {
    iVar3 = FUN_70044180();
    puVar1 = DAT_70067d38;
    if (iVar3 < 0) {
      LeaveCriticalSection(DAT_70067d18);
      return iVar3;
    }
    while ((puVar1 != (undefined4 *)0x0 && (iVar4 != 0))) {
      FUN_70054d60(local_204,(LPCWSTR)*puVar1,0x200);
      iVar4 = (*param_1)(puVar1 + 2,local_204,5,0,param_2);
      puVar1 = (undefined4 *)puVar1[9];
    }
    LeaveCriticalSection(DAT_70067d18);
    return 0;
  }
  LeaveCriticalSection(DAT_70067d18);
  return -0x7ff8ffa9;
}


