
/* ==== FUN_70048440 @ 70048440 ==== 
 * signature: undefined4 __cdecl FUN_70048440(int param_1)
 * body: 70048440-70048494
 */

undefined4 __cdecl FUN_70048440(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == DAT_70067d3c) {
    DAT_70067d3c = *(undefined4 *)(DAT_70067d3c + 0xc4);
    return 0;
  }
  iVar3 = *(int *)(DAT_70067d3c + 0xc4);
  iVar2 = DAT_70067d3c;
  while (iVar1 = iVar3, iVar1 != 0) {
    if (param_1 == iVar1) goto LAB_70048486;
    iVar2 = iVar1;
    iVar3 = *(int *)(iVar1 + 0xc4);
  }
  if (param_1 != 0) {
    return 0x80004005;
  }
LAB_70048486:
  *(undefined4 *)(iVar2 + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  return 0;
}


