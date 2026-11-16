
/* ==== FUN_700025a0 @ 700025a0 ==== 
 * signature: uint __stdcall FUN_700025a0(int * param_1, FARPROC param_2, undefined4 param_3, uint param_4)
 * body: 700025a0-700026f5
 */

uint FUN_700025a0(int *param_1,FARPROC param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  undefined4 local_24c;
  uint local_248;
  uint local_244;
  int local_240 [140];
  short local_10;
  
  uVar1 = FUN_70007a20(param_1,0x70001f98);
  if (((-1 < (int)uVar1) && (uVar1 = FUN_70008470(param_2), -1 < (int)uVar1)) &&
     (uVar1 = FUN_70008450(param_4,0x3ffffdf), -1 < (int)uVar1)) {
    if ((code *)param_1[3] == FUN_70006ff4) {
      uVar1 = 0x80070015;
    }
    else {
      if (param_4 == 0) {
        param_4 = 0xdf;
      }
      uVar1 = param_1[0x29];
      sVar4 = (short)(param_4 >> 8);
      uVar2 = param_4 >> 8 & 0xffff;
      if (uVar2 == 0) {
        sVar4 = -1;
      }
      else if (uVar2 == 0xffff) {
        sVar4 = 0;
      }
      local_24c = 0;
      local_248 = 0;
      if (param_1[0x10] != 0) {
        do {
          local_244 = *(uint *)(local_248 * 0x10 + 8 + param_1[0x11]);
          if ((((byte)((byte)param_4 & (byte)local_244) != 0) &&
              ((param_4 & (local_244 & 0xff000000 ^ 0xff000000)) == 0)) &&
             (((0x300 < uVar1) - 1 & 0xc0 & local_244) == 0)) {
            local_240[0] = 0x240;
            uVar2 = FUN_70002520((int)(param_1 + -1),(int)&local_24c,local_240);
            if ((int)uVar2 < 0) {
              return uVar2;
            }
            if ((sVar4 != -1) && (sVar4 != local_10)) {
              return uVar2;
            }
            iVar3 = (*param_2)(local_240,param_3);
            if (iVar3 == 0) break;
          }
          local_248 = local_248 + 1;
        } while (local_248 < (uint)param_1[0x10]);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


