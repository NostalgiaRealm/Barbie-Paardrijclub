
/* ==== FUN_5002e550 @ 5002e550 ==== 
 * signature: uint __cdecl FUN_5002e550(int * param_1, undefined4 param_2, FILE * param_3, int param_4)
 * body: 5002e550-5002e709
 */

uint __cdecl FUN_5002e550(int *param_1,undefined4 param_2,FILE *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = FUN_5002e450(param_3,param_4,&local_c,&local_8,&local_4);
  if (iVar5 != 0) {
    uVar6 = FUN_500134b0(0x88760314);
    return uVar6;
  }
  param_1[1] = local_8;
  *param_1 = local_c;
  param_1[4] = 0x20;
  param_1[3] = 1;
  param_1[2] = 1;
  param_1[5] = 1;
  param_1[6] = local_c * 4;
  uVar6 = FUN_50010e20(param_1 + 7,local_8 * local_c * 4);
  if (uVar6 != 0) {
    FUN_50010ea0((int)param_1);
    return DAT_50051afc;
  }
  param_1[9] = 0xff0000;
  param_1[10] = 0xff00;
  param_1[0xb] = 0xff;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  local_14 = 0;
  puVar10 = (uint *)param_1[7];
  if (param_3 == (FILE *)0x0) {
    if (0 < local_8) {
      do {
        iVar5 = 0;
        puVar9 = puVar10;
        if (0 < local_c) {
          do {
            iVar3 = *(int *)(param_4 + 8);
            iVar4 = *(int *)(param_4 + 4);
            iVar8 = iVar3 + 1;
            iVar5 = iVar5 + 1;
            bVar1 = *(byte *)(iVar4 + -1 + iVar8);
            puVar10 = puVar9 + 1;
            *(int *)(param_4 + 8) = iVar8;
            bVar2 = *(byte *)(iVar4 + iVar8);
            *(int *)(param_4 + 8) = iVar3 + 2;
            local_10 = (uint)*(byte *)(iVar4 + iVar3 + 2);
            *(int *)(param_4 + 8) = iVar3 + 3;
            *puVar9 = (bVar1 | 0xffffff00) << 0x10 | (uint)bVar2 << 8 | local_10;
            puVar9 = puVar10;
          } while (iVar5 < local_c);
        }
        local_14 = local_14 + 1;
      } while (local_14 < local_8);
    }
  }
  else if (0 < local_8) {
    do {
      local_10 = 0;
      puVar9 = puVar10;
      if (0 < local_c) {
        do {
          puVar10 = puVar9 + 1;
          iVar5 = _getc(param_3);
          uVar6 = _getc(param_3);
          uVar7 = _getc(param_3);
          *puVar9 = (uVar6 | 0xffff0000) << 8 | iVar5 << 0x10 | uVar7;
          local_10 = local_10 + 1;
          puVar9 = puVar10;
        } while ((int)local_10 < local_c);
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_8);
    return 0;
  }
  return 0;
}


