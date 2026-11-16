
/* ==== TCustomEdit.virtual_23 @ 00429b00 ==== 
 * signature: undefined __register TCustomEdit.virtual_23(int * param_1, int * param_2)
 * body: 00429b00-00429bb2
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomEdit.virtual_23,TEdit.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomEdit.virtual_23,TEdit.virtual_23 */

void TCustomEdit_virtual_23(int *param_1,int *param_2)

{
  TWinControl_virtual_23(param_1,param_2);
  FUN_004167a0(param_1,(int)param_2,(LPCSTR)(DelphiKnownData_00429bb3 + 1));
  param_2[1] = param_2[1] | 0xc0U | *(uint *)(&DAT_0047b658 + (uint)*(byte *)(param_1 + 0x40) * 4) |
               *(uint *)(&DAT_0047b670 + (uint)(*(char *)((int)param_1 + 0x101) != '\0') * 4) |
               *(uint *)(&DAT_0047b678 + (uint)*(byte *)((int)param_1 + 0x102) * 4) |
               *(uint *)(&DAT_0047b680 + (uint)*(byte *)((int)param_1 + 0x107) * 4) |
               *(uint *)(&DAT_0047b68c + (uint)*(byte *)((int)param_1 + 0x105) * 4) |
               *(uint *)(&DAT_0047b694 + (uint)*(byte *)((int)param_1 + 0x106) * 4);
  if (((DAT_0047e5c0 != '\0') && (*(char *)((int)param_1 + 0xc5) != '\0')) &&
     ((char)param_1[0x40] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  return;
}


