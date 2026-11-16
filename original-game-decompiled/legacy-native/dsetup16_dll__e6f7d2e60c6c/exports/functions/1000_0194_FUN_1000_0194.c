
/* ==== FUN_1000_0194 @ 1000:0194 ==== 
 * signature: undefined __cdecl16far FUN_1000_0194(void)
 * body: 1000:0194-1000:01b4;1000:01b6-1000:0226;1000:0228-1000:025f
 */

undefined2 __cdecl16far FUN_1000_0194(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_a;
  
  uVar4 = 0xffff;
  if ((*(byte *)(param_1 + 10) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 10) = 0;
    return 0xffff;
  }
  if ((*(byte *)(param_1 + 10) & 0x83) == 0) goto LAB_1000_0251;
  uVar4 = FUN_1000_0cb6(param_1,0x1020);
  iVar3 = *(int *)(param_1 + 0xf4);
  FUN_1000_0ae2(param_1,0x1020);
  uVar1 = (uint)*(byte *)(param_1 + 0xb);
  iVar2 = FUN_1000_02ba();
  if (-1 < iVar2) {
    if (iVar3 == 0) goto LAB_1000_0251;
    FUN_1000_0e54((undefined1 *)&DAT_1020_abf6,0x1020,0xa4,0x1020,uVar1);
    local_a = 0xabf8;
    if (DAT_1020_abf6 == '\\') {
      local_a = 0xabf7;
    }
    else {
      FUN_1000_0e00((undefined1 *)&DAT_1020_abf6,0x1020,0xa6,0x1020);
    }
    FUN_1000_0ee6(0x1000,iVar3,local_a,0x1020,10);
    iVar3 = FUN_1000_0f02(0x1000,(undefined1 *)&DAT_1020_abf6,0x1020);
    if (iVar3 == 0) goto LAB_1000_0251;
  }
  uVar4 = 0xffff;
LAB_1000_0251:
  *(undefined1 *)(param_1 + 10) = 0;
  return uVar4;
}


