
/* ==== FUN_52222f20 @ 52222f20 ==== 
 * signature: undefined4 __cdecl FUN_52222f20(int param_1, uint param_2, int param_3)
 * body: 52222f20-52223027
 */

undefined4 __cdecl FUN_52222f20(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  uint local_4;
  
  local_4 = 0;
  iVar2 = *(int *)(param_1 + 0x5c);
  if (param_2 != 0) {
    piVar5 = (int *)(param_3 + 4);
    do {
      uVar3 = piVar5[-1];
      cVar4 = (char)uVar3;
      if (uVar3 < 0x101) {
        if ((*(uint *)(((uVar3 - 1 & 0xffffffe7) >> 3) + 0x1f8 + iVar2) & 1 << (cVar4 - 1U & 0x1f))
            == 0) {
          if (uVar3 == 1) {
            FUN_52222b20(*(int *)(param_1 + 0x5c),(undefined4 *)*piVar5);
          }
          else if (uVar3 == 2) {
            FUN_52222aa0(*(int *)(param_1 + 0x5c),(undefined4 *)*piVar5);
          }
          else {
            if (uVar3 != 3) {
              return 0x80004005;
            }
            FUN_52222a00(*(undefined4 **)(param_1 + 0x5c),(undefined4 *)*piVar5);
          }
        }
      }
      else if (*piVar5 == 0) {
        puVar1 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x1f8 + iVar2);
        *puVar1 = *puVar1 & ~(1 << (cVar4 - 1U & 0x1f));
      }
      else {
        puVar1 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x1f8 + iVar2);
        *puVar1 = *puVar1 | 1 << (cVar4 - 1U & 0x1f);
      }
      piVar5 = piVar5 + 2;
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return 0;
}


