
/* ==== D3DHELInst_D3DOP_STATELIGHT @ 52227ad0 ==== 
 * signature: undefined4 __cdecl D3DHELInst_D3DOP_STATELIGHT(int param_1, uint param_2, int param_3)
 * body: 52227ad0-52227c6e
 */

undefined4 __cdecl D3DHELInst_D3DOP_STATELIGHT(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  
                    /* 0x7ad0  7  D3DHELInst_D3DOP_STATELIGHT */
  iVar2 = *(int *)(param_1 + 0x5c);
  iVar9 = iVar2 + 0x218;
  uVar8 = 0;
  if (param_2 != 0) {
    puVar10 = (uint *)(param_3 + 4);
    do {
      uVar3 = puVar10[-1];
      cVar7 = (char)uVar3;
      if (uVar3 < 0x101) {
        if ((*(uint *)(((uVar3 - 1 & 0xffffffe7) >> 3) + 0x6088 + iVar9) & 1 << (cVar7 - 1U & 0x1f))
            == 0) {
          switch(uVar3) {
          case 1:
            FUN_52227c90(iVar9,*puVar10);
            break;
          case 2:
            fVar6 = (float)((*puVar10 & 0xff0000) >> 0x10) * 0.003921569;
            *(float *)(iVar2 + 0x278) = fVar6;
            fVar4 = (float)*(byte *)((int)puVar10 + 1) * 0.003921569;
            *(float *)(iVar2 + 0x27c) = fVar4;
            fVar5 = (float)(*puVar10 & 0xff) * 0.003921569;
            *(float *)(iVar2 + 0x280) = fVar5;
            *(float *)(iVar2 + 0x274) = (fVar4 * 150.0 + fVar5 * 29.0 + fVar6 * 77.0) * 0.00390625;
            *(uint *)(iVar2 + 0x62c4) = *puVar10;
            break;
          case 3:
            *(uint *)(iVar2 + 0x62c0) = *puVar10;
            break;
          case 4:
            *(uint *)(iVar2 + 0x284) = *puVar10;
            break;
          case 5:
            *(uint *)(iVar2 + 0x28c) = *puVar10;
            break;
          case 6:
            *(uint *)(iVar2 + 0x290) = *puVar10;
            break;
          case 7:
            *(uint *)(iVar2 + 0x288) = *puVar10;
            break;
          default:
            return 0x80070057;
          }
        }
      }
      else if (*puVar10 == 0) {
        puVar1 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x6088 + iVar9);
        *puVar1 = *puVar1 & ~(1 << (cVar7 - 1U & 0x1f));
      }
      else {
        puVar1 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x6088 + iVar9);
        *puVar1 = *puVar1 | 1 << (cVar7 - 1U & 0x1f);
      }
      puVar10 = puVar10 + 2;
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_2);
  }
  return 0;
}


