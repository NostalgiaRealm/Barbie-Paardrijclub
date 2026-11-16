
/* ==== FUN_beaf6e70 @ beaf6e70 ==== 
 * signature: int __cdecl FUN_beaf6e70(int param_1, short * param_2)
 * body: beaf6e70-beaf6f9f
 */

int __cdecl FUN_beaf6e70(int param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int local_8;
  int local_4;
  
  psVar2 = (short *)FUN_beafaa60(param_2);
  if (psVar2 == (short *)0x0) {
    return -0x7ff8fff2;
  }
  local_4 = 0;
  do {
    local_8 = 0;
    do {
      iVar5 = 0;
      do {
        uVar3 = (int)((uint)(ushort)psVar2[1] * (uint)(ushort)psVar2[7] +
                     ((int)((uint)(ushort)psVar2[1] * (uint)(ushort)psVar2[7]) >> 0x1f & 7U)) >> 3;
        psVar2[6] = (short)uVar3;
        *(uint *)(psVar2 + 4) = (uVar3 & 0xffff) * *(int *)(psVar2 + 2);
        iVar4 = FUN_beaf6d70(param_1,psVar2);
        bVar6 = iVar4 != -0x7787ff9c;
        if (iVar4 == -0x7fffbfff) {
          iVar4 = 0;
        }
        if (bVar6) goto LAB_beaf6f64;
        sVar1 = psVar2[7];
        psVar2[7] = 8;
        if (sVar1 != 0x10) {
          psVar2[7] = 0x10;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 2);
      iVar5 = *(int *)(psVar2 + 2);
      if (iVar5 == 0xac44) {
        psVar2[2] = 0x5622;
        psVar2[3] = 0;
      }
      else if (iVar5 == 0x5622) {
        psVar2[2] = 0x2b11;
        psVar2[3] = 0;
      }
      else {
        psVar2[2] = 8000;
        psVar2[3] = 0;
        if (iVar5 != 0x2b11) {
          psVar2[2] = -0x53bc;
          psVar2[3] = 0;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < 4);
LAB_beaf6f64:
    if (bVar6) break;
    sVar1 = psVar2[1];
    psVar2[1] = 1;
    if (sVar1 != 2) {
      psVar2[1] = 2;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 2);
  FUN_beb08f40(psVar2);
  return iVar4;
}


