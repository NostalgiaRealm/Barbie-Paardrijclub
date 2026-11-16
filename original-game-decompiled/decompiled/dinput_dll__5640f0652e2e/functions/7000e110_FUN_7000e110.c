
/* ==== FUN_7000e110 @ 7000e110 ==== 
 * signature: undefined __stdcall FUN_7000e110(uint param_1, tagJOYCAPSA * param_2, int param_3, uint param_4)
 * body: 7000e110-7000e1b4
 */

void FUN_7000e110(uint param_1,tagJOYCAPSA *param_2,int param_3,uint param_4)

{
  uint uVar1;
  DWORD dwMilliseconds;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  joyinfoex_tag local_34;
  
  uVar1 = FUN_7000df30(param_1,param_2,param_3,param_4);
  if ((-1 < (int)uVar1) && (bVar5 = (param_4 & 8) == 0, !bVar5)) {
    iVar2 = 0x16;
    pbVar3 = (byte *)(param_3 + 0x288);
    pbVar4 = DirectInputData_7000d760;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pbVar3 == *pbVar4;
      pbVar3 = pbVar3 + 1;
      pbVar4 = pbVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      iVar2 = 0x10;
      local_34.dwSize = 0x34;
      local_34.dwFlags = 0xff;
      do {
        joyGetPosEx(param_1,&local_34);
        Sleep(10);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      dwMilliseconds = FUN_7000ea70("GamepadDelay",100);
      if (10000 < dwMilliseconds) {
        dwMilliseconds = 10000;
      }
      Sleep(dwMilliseconds);
      FUN_7000df30(param_1,param_2,param_3,param_4);
    }
  }
  return;
}


