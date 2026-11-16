
/* ==== FUN_50035570 @ 50035570 ==== 
 * signature: undefined4 __cdecl FUN_50035570(undefined4 * param_1)
 * body: 50035570-500355af
 */

undefined4 __cdecl FUN_50035570(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_4;
  
  uVar1 = FUN_50010e20((int *)&local_4,0x404);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  puVar3 = local_4;
  for (iVar2 = 0x101; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *param_1 = local_4;
  return 0;
}


