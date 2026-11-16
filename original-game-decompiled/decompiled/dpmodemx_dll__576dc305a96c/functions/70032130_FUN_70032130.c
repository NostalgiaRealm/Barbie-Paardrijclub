
/* ==== FUN_70032130 @ 70032130 ==== 
 * signature: bool __cdecl FUN_70032130(HANDLE param_1, int param_2)
 * body: 70032130-70032260
 */

bool __cdecl FUN_70032130(HANDLE param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  _DCB local_1c;
  
  local_1c.DCBlength = 0x1c;
  BVar2 = GetCommState(param_1,&local_1c);
  if (BVar2 == 0) {
    return false;
  }
  local_1c.ByteSize = '\b';
  local_1c.BaudRate = *(DWORD *)(param_2 + 4);
  local_1c.StopBits = *(BYTE *)(param_2 + 8);
  local_1c.Parity = (BYTE)*(int *)(param_2 + 0xc);
  if (*(int *)(param_2 + 0xc) == 0) {
    local_1c._8_4_ = local_1c._8_4_ & 0xfffffffd | 1;
  }
  else {
    local_1c._8_4_ = local_1c._8_4_ | 3;
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if ((iVar1 == 3) || (iVar1 == 4)) {
    uVar3 = local_1c._8_4_ & 0xffffffef | 0x28;
  }
  else {
    uVar3 = local_1c._8_4_ & 0xffffffd7 | 0x10;
  }
  if ((iVar1 == 2) || (iVar1 == 4)) {
    local_1c._8_4_ = uVar3 & 0xffffefff | 0x2004;
  }
  else {
    local_1c._8_4_ = uVar3 & 0xffffdffb | 0x1000;
  }
  if (iVar1 == 1) {
    local_1c._8_4_ = local_1c._8_4_ | 0x300;
  }
  else {
    local_1c._8_4_ = local_1c._8_4_ & 0xfffffcff;
  }
  local_1c.XonLim = 100;
  local_1c.XonChar = '\x11';
  local_1c.XoffChar = '\x13';
  local_1c.XoffLim = 100;
  BVar2 = SetCommState(param_1,&local_1c);
  return (bool)('\x01' - (BVar2 == 0));
}


