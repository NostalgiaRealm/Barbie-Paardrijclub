
/* ==== FUN_70003b20 @ 70003b20 ==== 
 * signature: uint __stdcall FUN_70003b20(int param_1, undefined4 * param_2, int * param_3)
 * body: 70003b20-70003c00
 */

uint FUN_70003b20(int param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  int *local_8;
  int local_4;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    local_8 = param_3;
    local_4 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x48) + local_4);
      if ((((puVar4[2] & param_2[2] & 0xdf) != 0) && ((~puVar4[2] & param_2[2] & 0x3000000) == 0))
         && (*local_8 == -1)) {
        bVar7 = (char *)*param_2 == (char *)0x0;
        if (!bVar7) {
          iVar3 = 0x10;
          pcVar5 = (char *)*param_2;
          pcVar6 = &DAT_700103e0;
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar7 = *pcVar5 == *pcVar6;
            pcVar5 = pcVar5 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar7);
          if (!bVar7) {
            iVar3 = 0x10;
            pcVar5 = (char *)*param_2;
            pcVar6 = (char *)*puVar4;
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar7 = *pcVar5 == *pcVar6;
              pcVar5 = pcVar5 + 1;
              pcVar6 = pcVar6 + 1;
            } while (bVar7);
            if (!bVar7) goto LAB_70003bd0;
          }
        }
        uVar1 = *(uint *)(param_1 + 0xc0);
        if (((uVar1 & param_2[2]) == uVar1) || ((uVar1 & (puVar4[2] ^ param_2[2])) == 0)) {
          if ((param_2[3] & 0xf00) == 0) {
            return uVar2;
          }
          if ((puVar4[3] & 0xf00) == 0) {
            return uVar2;
          }
          if (((param_2[3] ^ puVar4[3]) & 0xf00) == 0) {
            return uVar2;
          }
        }
      }
LAB_70003bd0:
      local_8 = local_8 + 1;
      local_4 = local_4 + 0x10;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x44));
  }
  return 0xffffffff;
}


