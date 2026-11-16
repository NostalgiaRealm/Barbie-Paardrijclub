
/* ==== FUN_00409444 @ 00409444 ==== 
 * signature: int __register FUN_00409444(undefined4 param_1, undefined4 param_2)
 * body: 00409444-004094cb
 */

int FUN_00409444(undefined4 param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar2;
  undefined4 local_c;
  undefined1 local_8;
  
  for (iVar2 = 0; iVar2 < 7; iVar2 = iVar2 + 1) {
    pvVar1 = FUN_00403440();
    param_2 = extraout_EDX;
    if (*(int *)((int)pvVar1 + 4) == (&DAT_0047b148)[iVar2 * 2]) break;
  }
  if (iVar2 < 7) {
    iVar2 = FUN_00409338(0x4067e0,CONCAT31((int3)((uint)param_2 >> 8),1),(&DAT_0047b14c)[iVar2 * 2])
    ;
  }
  else {
    pvVar1 = FUN_00403440();
    local_c = *(undefined4 *)((int)pvVar1 + 4);
    local_8 = 0;
    iVar2 = FUN_004093a8(0x4067e0,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),0xff88,0,&local_c);
  }
  pvVar1 = FUN_00403440();
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)((int)pvVar1 + 4);
  pvVar1 = FUN_00403440();
  *(undefined4 *)((int)pvVar1 + 4) = 0;
  return iVar2;
}


