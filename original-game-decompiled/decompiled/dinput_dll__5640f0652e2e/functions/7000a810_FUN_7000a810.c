
/* ==== FUN_7000a810 @ 7000a810 ==== 
 * signature: ulonglong __stdcall FUN_7000a810(uint param_1, undefined4 * param_2, int * param_3, uint param_4)
 * body: 7000a810-7000a8d2
 */

ulonglong FUN_7000a810(uint param_1,undefined4 *param_2,int *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  double *pdVar4;
  double *pdVar5;
  float10 fVar6;
  ulonglong uVar7;
  undefined8 local_100;
  double local_f8 [31];
  
  iVar1 = *param_3;
  local_100._0_4_ = 0;
  local_100._4_4_ = 0x3ff00000;
  if ((param_4 & 0x20) != 0) {
    iVar1 = iVar1 + -9000;
  }
  uVar3 = 1;
  if (1 < param_1) {
    param_3 = param_3 + 1;
    pdVar5 = local_f8;
    do {
      pdVar4 = (double *)&local_100;
      fVar6 = (float10)fsin((float10)iVar1 * (float10)0.00017453292519943296);
      *pdVar5 = (double)fVar6;
      fVar6 = (float10)fcos((float10)iVar1 * (float10)0.00017453292519943296);
      uVar2 = uVar3;
      if (pdVar4 < pdVar5) {
        while( true ) {
          if (uVar2 - 1 == 0) break;
          *pdVar4 = *pdVar4 * (double)fVar6;
          uVar2 = uVar2 - 1;
          pdVar4 = pdVar4 + 1;
        }
        *pdVar4 = *pdVar4 * (double)fVar6;
      }
      iVar1 = *param_3;
      param_3 = param_3 + 1;
      pdVar5 = pdVar5 + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_1);
  }
  uVar7 = ZEXT48(param_3) << 0x20;
  for (; param_1 != 0; param_1 = param_1 - 1) {
    uVar7 = FUN_7000a770();
    *param_2 = (int)uVar7;
    param_2 = param_2 + 1;
  }
  return uVar7 & 0xffffffff00000000;
}


