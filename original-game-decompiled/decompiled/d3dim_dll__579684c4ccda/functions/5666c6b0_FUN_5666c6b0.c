
/* ==== FUN_5666c6b0 @ 5666c6b0 ==== 
 * signature: int __stdcall FUN_5666c6b0(int param_1, int param_2, int * param_3, uint param_4, undefined4 * param_5)
 * body: 5666c6b0-5666c856
 */

int FUN_5666c6b0(int param_1,int param_2,int *param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566806e0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = -0x7789ff7e;
  }
  else if ((param_3 == (int *)0x0) || (*param_3 != 0x34)) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    if ((param_4 & 3) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7ff8ffa9;
    }
    else if ((*(int *)(*(int *)(param_1 + 0x14) + 0x40) == *(int *)(param_1 + 0x2c)) ||
            (iVar2 = FUN_5666c050(param_1), iVar2 == 0)) {
      uVar1 = (uint)((param_4 & 3) == 1);
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c);
      uVar3 = (**(code **)(iVar2 + uVar1 * -8 + 0x7c))
                        (*(undefined4 *)(iVar2 + 0x80 + uVar1 * -8),0xf - uVar1,param_2,param_3);
      *param_5 = uVar3;
      if ((*(char *)(*(int *)(param_1 + 0x14) + 0x28f) == 'x') &&
         (pfVar4 = (float *)param_3[3], param_2 != 0)) {
        while( true ) {
          param_2 = param_2 + -1;
          *pfVar4 = *pfVar4 - 2048.0;
          pfVar4[1] = pfVar4[1] - 2048.0;
          pfVar4[2] = pfVar4[2] - 2.0;
          pfVar4[6] = pfVar4[6] - 768.0;
          if (param_2 == 0) break;
          pfVar4[7] = pfVar4[7] - 768.0;
          pfVar4 = pfVar4 + 8;
        }
        pfVar4[7] = pfVar4[7] - 768.0;
      }
      param_3[9] = param_3[9] >> 0x10;
      param_3[10] = param_3[10] >> 0x10;
      param_3[0xb] = param_3[0xb] + 0xffff >> 0x10;
      param_3[0xc] = param_3[0xc] + 0xffff >> 0x10;
      LeaveCriticalSection(DAT_56687464);
      iVar2 = 0;
    }
    else {
      LeaveCriticalSection(DAT_56687464);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


