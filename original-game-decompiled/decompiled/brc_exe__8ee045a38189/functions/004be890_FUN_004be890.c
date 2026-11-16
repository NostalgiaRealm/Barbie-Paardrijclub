
/* ==== FUN_004be890 @ 004be890 ==== 
 * signature: undefined __cdecl FUN_004be890(byte * param_1, uint param_2, ushort param_3, int param_4)
 * body: 004be890-004be933
 */

void __cdecl FUN_004be890(byte *param_1,uint param_2,ushort param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = 0x100 - param_4;
  uVar1 = param_3 >> 2;
  _param_3 = (uint)uVar1;
  if (uVar1 != 0) {
    _param_3 = (_param_3 + 0xffff & 0xffff) + 1;
    do {
      *param_1 = (byte)((uint)*param_1 * param_4 + (param_2 & 0xff) * iVar2 >> 8);
      param_1[1] = (byte)(param_4 * (uint)param_1[1] + (param_2 >> 8 & 0xff) * iVar2 >> 8);
      param_1[2] = (byte)(param_4 * (uint)param_1[2] + (param_2 >> 0x10 & 0xff) * iVar2 >> 8);
      _param_3 = _param_3 + -1;
      param_1 = param_1 + 4;
    } while (_param_3 != 0);
  }
  return;
}


