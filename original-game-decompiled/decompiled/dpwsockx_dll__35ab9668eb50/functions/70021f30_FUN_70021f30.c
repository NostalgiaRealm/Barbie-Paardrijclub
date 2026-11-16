
/* ==== FUN_70021f30 @ 70021f30 ==== 
 * signature: undefined __stdcall FUN_70021f30(int * param_1)
 * body: 70021f30-70021ff0;70021ffc-70022003
 */

void FUN_70021f30(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EDI;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  
  local_18 = 0x10;
  local_1c = 0xf4;
  iVar2 = (**(code **)(*param_1 + 0x30))(param_1,local_20,&local_1c);
  uVar1 = uRam00000005;
  if ((-1 < iVar2) && (unaff_EDI == 0xf4)) {
    if (pvRam0000000d == (HANDLE)0x0) {
      pvRam00000031 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
      pvRam0000000d =
           CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_70021ce0,param_1,0,
                        (LPDWORD)&stack0xffffffdc);
    }
    while( true ) {
      iVar2 = Ordinal_1(uVar1,local_20,&stack0xffffffd8);
      if (iVar2 == -1) break;
      FUN_700217f0(1,iVar2);
      FUN_70021ec0(1);
    }
    Ordinal_111();
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


