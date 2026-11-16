
/* ==== FUN_0040160e @ 0040160e ==== 
 * signature: undefined __stdcall FUN_0040160e(void)
 * body: 0040160e-00401613
 */

void FUN_0040160e(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  undefined4 *unaff_ESI;
  HANDLE unaff_EDI;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined2 uStack00000024;
  
  DVar4 = WaitForSingleObject(unaff_EDI,0xffffffff);
  if (DVar4 == 0xffffffff) {
    CloseHandle(unaff_EDI);
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  uStack00000014 = unaff_ESI[1];
  puVar1 = (undefined4 *)0x0;
  puVar2 = DAT_00406148;
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0040167b:
      if (DAT_0040614c != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
        CloseHandle(unaff_EDI);
                    /* WARNING: Subroutine does not return */
        ExitThread(0);
      }
      uStack00000018 = 0;
      uStack00000020 = 0;
      uStack00000024 = 0;
      uStack0000001c = uStack00000014;
      FUN_00401120((int)&stack0x00000018,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
      CloseHandle(unaff_EDI);
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
    if (unaff_ESI == puVar2) {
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


