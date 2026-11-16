
/* ==== FUN_004015e0 @ 004015e0 ==== 
 * signature: undefined __stdcall FUN_004015e0(undefined4 * param_1)
 * body: 004015e0-0040160b
 */

void FUN_004015e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  HANDLE hHandle;
  DWORD DVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  hHandle = OpenProcess(0x100400,0,param_1[1]);
  if (hHandle == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  DVar4 = WaitForSingleObject(hHandle,0xffffffff);
  if (DVar4 == 0xffffffff) {
    CloseHandle(hHandle);
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  local_c = param_1[1];
  puVar1 = (undefined4 *)0x0;
  puVar2 = DAT_00406148;
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0040167b:
      if (DAT_0040614c != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
        CloseHandle(hHandle);
                    /* WARNING: Subroutine does not return */
        ExitThread(0);
      }
      local_10 = 0;
      local_8 = 0;
      local_4 = 0;
      FUN_00401120((int)&local_10,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
      CloseHandle(hHandle);
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
    if (param_1 == puVar2) {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = (undefined4 *)*puVar2;
        puVar3 = DAT_00406148;
      }
      DAT_00406148 = puVar3;
      FUN_00401b50(puVar2);
      goto LAB_0040167b;
    }
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}


