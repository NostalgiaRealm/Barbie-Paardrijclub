
/* ==== FUN_5002b170 @ 5002b170 ==== 
 * signature: uint __cdecl FUN_5002b170(undefined4 * param_1)
 * body: 5002b170-5002b203
 */

uint __cdecl FUN_5002b170(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  uint local_4;
  
  iVar1 = param_1[0xb];
  puVar2 = (uint *)*param_1;
  if (*(int *)(iVar1 + 0xc) == 0) {
    local_4 = (uint)(byte)*puVar2;
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (param_1[1] != 0) {
        local_4 = (uint)(byte)((byte)*puVar2 >> 4);
      }
      return local_4 & 0xf;
    }
  }
  else {
    switch(*(undefined4 *)(iVar1 + 0x1c)) {
    case 8:
      return (uint)(byte)*puVar2;
    default:
      break;
    case 0x10:
      return (uint)(ushort)*puVar2;
    case 0x18:
      return (uint)*(byte *)((int)puVar2 + 1) << 8 | (uint)*(byte *)((int)puVar2 + 2) << 0x10 |
             (uint)(byte)*puVar2;
    case 0x20:
      return *puVar2;
    }
  }
  return local_4;
}


