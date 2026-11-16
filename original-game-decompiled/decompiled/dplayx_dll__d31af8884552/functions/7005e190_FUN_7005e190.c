
/* ==== FUN_7005e190 @ 7005e190 ==== 
 * signature: int __cdecl FUN_7005e190(int param_1)
 * body: 7005e190-7005e1c2
 */

int __cdecl FUN_7005e190(int param_1)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_7005e1d0(param_1,&local_4,0x70067ae0);
  if (iVar1 < 0) {
    return 0;
  }
  *(int *)(local_4 + 0xc) = *(int *)(local_4 + 0xc) + -1;
  return local_4;
}


