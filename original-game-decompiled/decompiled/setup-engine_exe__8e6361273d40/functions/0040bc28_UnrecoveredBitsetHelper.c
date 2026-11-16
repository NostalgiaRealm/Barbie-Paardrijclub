
/* ==== UnrecoveredBitsetHelper @ 0040bc28 ==== 
 * signature: int __register UnrecoveredBitsetHelper(int param_1)
 * body: 0040bc28-0040bc98
 * note: Independently verified entry; input bytes unchanged. Evidence: Original PUSH EBX/ESI/EDI/ECX after RET at40bc27; source compares table cells with constant at40bc9c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original PUSH EBX/ESI/EDI/ECX
   after RET at40bc27; source compares table cells with constant at40bc9c */

int UnrecoveredBitsetHelper(int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int local_10;
  
  local_10 = *(int *)(param_1 + 4) + 0x1f;
  if (local_10 < 0) {
    local_10 = *(int *)(param_1 + 4) + 0x3e;
  }
  local_10 = local_10 >> 5;
  if (-1 < local_10 + -1) {
    iVar2 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 8) + iVar2 * 4) != 0xffffffff) {
        uVar1 = 0;
        do {
          bVar3 = (byte)uVar1 < 0x1f;
          if ((byte)uVar1 < 0x20) {
            bVar3 = (*(uint *)(*(int *)(param_1 + 8) + iVar2 * 4) >> (uVar1 & 0x1f) & 1) != 0;
          }
          if (!bVar3) {
            iVar2 = iVar2 * 0x20 + (uVar1 & 0x7f);
            if (iVar2 < *(int *)(param_1 + 4)) {
              return iVar2;
            }
            return *(int *)(param_1 + 4);
          }
          uVar1 = uVar1 + 1;
        } while ((char)uVar1 != ' ');
      }
      iVar2 = iVar2 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return *(int *)(param_1 + 4);
}


