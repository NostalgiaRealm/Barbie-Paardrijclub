
/* ==== DPWS_GetEnumPort @ 70021000 ==== 
 * signature: undefined4 __cdecl DPWS_GetEnumPort(int * param_1)
 * body: 70021000-700210a2
 */

undefined4 __cdecl DPWS_GetEnumPort(int *param_1)

{
  int iVar1;
  int in_stack_00000024;
  undefined4 local_18;
  
                    /* 0x1000  3  DPWS_GetEnumPort */
  if (param_1 == (int *)0x0) {
    return 0x80004005;
  }
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
  if ((iVar1 < 0) || (&stack0x00000000 != (undefined1 *)0x10c)) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  if (in_stack_00000024 == 6) {
    return 0x80004005;
  }
  iVar1 = Ordinal_6(local_18,0xec,0xe8);
  if (iVar1 == -1) {
    Ordinal_111();
    return 0x80004005;
  }
  uRam00000010 = 0;
  return 0;
}


