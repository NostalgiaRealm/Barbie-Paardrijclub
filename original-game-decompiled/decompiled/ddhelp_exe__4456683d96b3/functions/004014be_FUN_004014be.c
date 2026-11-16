
/* ==== FUN_004014be @ 004014be ==== 
 * signature: undefined __stdcall FUN_004014be(undefined4 * param_1)
 * body: 004014be-0040151c
 */

void FUN_004014be(undefined4 *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  HANDLE pvVar3;
  DWORD DVar4;
  int nPriority;
  
  nPriority = 0xf;
  pvVar3 = GetCurrentThread();
  SetThreadPriority(pvVar3,nPriority);
  uVar1 = *param_1;
  pcVar2 = (code *)param_1[1];
  pvVar3 = (HANDLE)param_1[2];
  while( true ) {
    DVar4 = WaitForSingleObject(pvVar3,0xffffffff);
    if (DVar4 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
    if (DAT_00406fd8 != 0) break;
    (*pcVar2)(uVar1);
  }
  DAT_00406fd8 = 0;
  CloseHandle(pvVar3);
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


