
/* ==== FUN_10001370 @ 10001370 ==== 
 * signature: undefined4 * __cdecl FUN_10001370(undefined4 param_1)
 * body: 10001370-100013cf
 */

undefined4 * __cdecl FUN_10001370(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_100054c0();
  if (iVar1 != 0) {
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_10004e60(0x40,0x20c,0x100);
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_10001100(0x72fa);
  puVar3 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = FUN_10001170(puVar2);
  }
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar3[0x1c45] = 0x200;
  puVar3[0x1c4e] = param_1;
  return puVar3;
}


