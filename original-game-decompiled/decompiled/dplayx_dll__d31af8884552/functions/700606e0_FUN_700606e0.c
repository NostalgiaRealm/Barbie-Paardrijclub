
/* ==== FUN_700606e0 @ 700606e0 ==== 
 * signature: undefined __cdecl FUN_700606e0(int param_1)
 * body: 700606e0-70060775;7006077f-70060786
 */

void __cdecl FUN_700606e0(int param_1)

{
  DWORD DVar1;
  int iVar2;
  HANDLE local_10;
  HANDLE local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = *(HANDLE *)(param_1 + 0xc);
  local_c = *(HANDLE *)(param_1 + 0x14);
  local_8 = 0xffffffff;
  do {
    DVar1 = WaitForMultipleObjects(2,&local_10,0,0xffffffff);
    if (DVar1 == 0) break;
    if (DVar1 != 0xffffffff) {
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
    DVar1 = GetLastError();
    if (DVar1 != 6) break;
    iVar2 = FUN_700446a0(local_10);
    if (iVar2 == 0) break;
    iVar2 = FUN_700446a0(local_c);
  } while (iVar2 != 0);
  local_4 = 4;
  FUN_7005f340(param_1,1,&local_4,4);
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 8;
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


