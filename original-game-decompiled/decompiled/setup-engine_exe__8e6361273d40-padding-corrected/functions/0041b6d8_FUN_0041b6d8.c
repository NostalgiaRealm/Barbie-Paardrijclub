
/* ==== FUN_0041b6d8 @ 0041b6d8 ==== 
 * signature: undefined __register FUN_0041b6d8(int param_1)
 * body: 0041b6d8-0041b707
 */

void FUN_0041b6d8(int param_1)

{
  HGDIOBJ h;
  
  h = (HGDIOBJ)FUN_0041a9fc(*(int *)(param_1 + 0x10));
  SelectObject(*(HDC *)(param_1 + 4),h);
  SetROP2(*(HDC *)(param_1 + 4),
          (uint)*(ushort *)(&DAT_0047b544 + (uint)*(byte *)(*(int *)(param_1 + 0x10) + 0x10) * 2));
  return;
}


