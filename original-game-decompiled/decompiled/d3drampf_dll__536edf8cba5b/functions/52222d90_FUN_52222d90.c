
/* ==== FUN_52222d90 @ 52222d90 ==== 
 * signature: undefined __cdecl FUN_52222d90(int param_1, uint * param_2, int param_3)
 * body: 52222d90-52222e74
 */

void __cdecl FUN_52222d90(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  if (0 < param_3) {
    do {
      uVar3 = *param_2;
      cVar4 = (char)uVar3;
      if (uVar3 < 0x101) {
        if ((*(uint *)(((uVar3 - 1 & 0xffffffe7) >> 3) + 0x34 + param_1) & 1 << (cVar4 - 1U & 0x1f))
            == 0) {
          if (uVar3 == 1) {
            iVar5 = 0xb;
          }
          else if (uVar3 == 2) {
            iVar5 = 9;
          }
          else {
            if (uVar3 != 3) {
              return;
            }
            iVar5 = 10;
          }
          iVar1 = *(int *)(param_1 + 8) + iVar5 * 8;
          iVar5 = (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar5,0,param_2[1]);
          if (iVar5 != 0) {
            return;
          }
        }
      }
      else if (param_2[1] == 0) {
        puVar2 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x34 + param_1);
        *puVar2 = *puVar2 & ~(1 << (cVar4 - 1U & 0x1f));
      }
      else {
        puVar2 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x34 + param_1);
        *puVar2 = *puVar2 | 1 << (cVar4 - 1U & 0x1f);
      }
      param_2 = param_2 + 2;
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_3);
  }
  return;
}


