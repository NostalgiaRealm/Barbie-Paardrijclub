
/* ==== FUN_56668e30 @ 56668e30 ==== 
 * signature: undefined4 __stdcall FUN_56668e30(int param_1, uint * param_2)
 * body: 56668e30-56669071
 */

undefined4 FUN_56668e30(int param_1,uint *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680418;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if ((param_2 == (uint *)0x0) ||
          ((*param_2 != 0x4c && ((param_2 == (uint *)0x0 || (*param_2 != 0x50)))))) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    uVar3 = *param_2;
    if (uVar3 == 0x50) {
      uVar2 = param_2[1];
      if ((((uVar2 != 1) && (uVar2 != 2)) && (uVar2 != 3)) && (uVar2 != 4)) {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0x80070057;
        goto LAB_56669094;
      }
      if ((0x80000000 < param_2[0xc]) || (1.8446743e+19 < (float)param_2[0xc])) {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0x80070057;
        goto LAB_56669094;
      }
      if ((uVar2 == 2) || (uVar2 == 3)) {
        if ((int)((float)param_2[0xb] * (float)param_2[0xb] +
                 (float)param_2[10] * (float)param_2[10] + (float)param_2[9] * (float)param_2[9]) <
            0x3727c5ac) {
          LeaveCriticalSection(DAT_56687464);
          uVar1 = 0x80070057;
          goto LAB_56669094;
        }
        if (uVar2 == 2) {
          if (0x80000000 < param_2[0x12]) {
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0x80070057;
            goto LAB_56669094;
          }
          if (0x40490fdb < (int)param_2[0x12]) {
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0x80070057;
            goto LAB_56669094;
          }
          if (0x80000000 < param_2[0x11]) {
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0x80070057;
            goto LAB_56669094;
          }
          if ((float)param_2[0x12] < (float)param_2[0x11]) {
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0x80070057;
            goto LAB_56669094;
          }
        }
      }
    }
    local_8 = 0xffffffff;
    puVar4 = (uint *)(param_1 + 0x20);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)puVar4 = (char)*param_2;
      param_2 = (uint *)((int)param_2 + 1);
      puVar4 = (uint *)((int)puVar4 + 1);
    }
    FUN_56668a00(param_1);
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
LAB_56669094:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


