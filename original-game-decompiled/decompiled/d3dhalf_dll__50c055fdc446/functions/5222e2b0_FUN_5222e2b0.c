
/* ==== FUN_5222e2b0 @ 5222e2b0 ==== 
 * signature: undefined __cdecl FUN_5222e2b0(int param_1, uint * param_2)
 * body: 5222e2b0-5222e405
 */

void __cdecl FUN_5222e2b0(int param_1,uint *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  uVar3 = *param_2;
  cVar2 = (char)uVar3;
  if (uVar3 < 0x101) {
    if ((*(uint *)(((uVar3 - 1 & 0xffffffe7) >> 3) + 0xd0 + param_1) & 1 << (cVar2 - 1U & 0x1f)) ==
        0) {
      *(uint *)(param_1 + 0x10c + uVar3 * 4) = param_2[1];
      switch(*param_2) {
      case 1:
        *(uint *)(iVar1 + 0x174) = (uint)(param_2[1] != 0);
        return;
      case 5:
        *(uint *)(iVar1 + 0x168) = (param_2[1] == 0) - 1 & 0x10;
        return;
      case 6:
        *(uint *)(iVar1 + 0x16c) = (param_2[1] == 0) - 1 & 0x10;
        return;
      case 8:
        *(uint *)(iVar1 + 0x184) = param_2[1];
        return;
      case 9:
        *(uint *)(iVar1 + 0x170) = param_2[1];
        return;
      case 0x1c:
        *(uint *)(iVar1 + 0x17c) = param_2[1];
        return;
      case 0x1d:
        *(uint *)(iVar1 + 0x178) = param_2[1];
        return;
      case 0x1e:
        *(uint *)(iVar1 + 0x180) = param_2[1];
      }
    }
    return;
  }
  if (param_2[1] != 0) {
    uVar3 = (uVar3 - 0x101 & 0xffffffe7) >> 3;
    *(uint *)(uVar3 + 0xd0 + param_1) = *(uint *)(uVar3 + 0xd0 + param_1) | 1 << (cVar2 - 1U & 0x1f)
    ;
    return;
  }
  uVar3 = (uVar3 - 0x101 & 0xffffffe7) >> 3;
  *(uint *)(uVar3 + 0xd0 + param_1) =
       *(uint *)(uVar3 + 0xd0 + param_1) & ~(1 << (cVar2 - 1U & 0x1f));
  return;
}


