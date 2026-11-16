
/* ==== FUN_52222840 @ 52222840 ==== 
 * signature: undefined4 __stdcall FUN_52222840(int param_1)
 * body: 52222840-522228c0
 */

undefined4 FUN_52222840(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(param_1 + 0x5c);
  iVar2 = (*RLDDIMalloc)(local_4);
  if (iVar2 != 0) {
    *(int *)(unaff_retaddr + 8) = iVar2;
    return 1;
  }
  FUN_522212d0(0x4c);
  iRam00000050 = *piVar1;
  if (iRam00000050 != 0) {
    *(undefined4 *)*piVar1 = 0x50;
  }
  *piVar1 = 0x4c;
  piRam0000004c = piVar1;
  *(undefined4 *)(unaff_retaddr + 4) = 0x4c;
  *(undefined4 *)(unaff_retaddr + 8) = 0;
  return 1;
}


