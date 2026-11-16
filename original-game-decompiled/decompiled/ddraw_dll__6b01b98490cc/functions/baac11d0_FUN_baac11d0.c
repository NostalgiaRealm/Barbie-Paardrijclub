
/* ==== FUN_baac11d0 @ baac11d0 ==== 
 * signature: char __cdecl FUN_baac11d0(int param_1)
 * body: baac11d0-baac1203
 */

char __cdecl FUN_baac11d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_baac1190(param_1);
  if (iVar1 == 0) {
    return '\0';
  }
  if ((*(uint *)(iVar1 + 0x58) & 1) == 0) {
    return '\0';
  }
  return ((*(uint *)(iVar1 + 0xa4) & 2) == 0) + '\x01';
}


