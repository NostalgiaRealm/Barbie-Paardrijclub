
/* ==== FUN_baac7f60 @ baac7f60 ==== 
 * signature: int __stdcall FUN_baac7f60(undefined2 param_1, undefined4 * param_2)
 * body: baac7f60-baac7fb9
 */

int FUN_baac7f60(undefined2 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_2 = 0;
  puVar1 = (undefined4 *)FUN_baac8b60(0x48);
  if (puVar1 == (undefined4 *)0x0) {
    return -0xc;
  }
  *puVar1 = 0x48;
  iVar2 = FUN_baac88f4(param_1);
  if (iVar2 < 0) {
    FUN_baac8b80(puVar1);
    return iVar2;
  }
  *param_2 = puVar1;
  return iVar2;
}


