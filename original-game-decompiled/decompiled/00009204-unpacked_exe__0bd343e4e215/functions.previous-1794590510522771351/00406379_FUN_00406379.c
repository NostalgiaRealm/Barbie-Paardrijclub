
/* ==== FUN_00406379 @ 00406379 ==== 
 * signature: int __register FUN_00406379(undefined4 param_1, undefined4 param_2)
 * body: 00406379-0040637b
 */

int FUN_00406379(undefined4 param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar2;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  for (iVar2 = 0; iVar2 < 7; iVar2 = iVar2 + 1) {
    pvVar1 = FUN_00403134();
    param_2 = extraout_EDX;
    if (*(int *)((int)pvVar1 + 4) == (&DAT_0040d080)[iVar2 * 2]) break;
  }
  if (iVar2 < 7) {
    iVar2 = FUN_00406270(0x404f20,CONCAT31((int3)((uint)param_2 >> 8),1),(&DAT_0040d084)[iVar2 * 2])
    ;
  }
  else {
    pvVar1 = FUN_00403134();
    uStack_c = *(undefined4 *)((int)pvVar1 + 4);
    uStack_8 = 0;
    iVar2 = FUN_004062e0(0x404f20,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),0xff88,0,&uStack_c)
    ;
  }
  pvVar1 = FUN_00403134();
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)((int)pvVar1 + 4);
  pvVar1 = FUN_00403134();
  *(undefined4 *)((int)pvVar1 + 4) = 0;
  return iVar2;
}


