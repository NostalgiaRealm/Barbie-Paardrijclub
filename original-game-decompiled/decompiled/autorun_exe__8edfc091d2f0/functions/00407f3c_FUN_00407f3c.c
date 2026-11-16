
/* ==== FUN_00407f3c @ 00407f3c ==== 
 * signature: int __cdecl FUN_00407f3c(byte * param_1, byte * param_2)
 * body: 00407f3c-004080a9
 */

int __cdecl FUN_00407f3c(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  LPWSTR pWVar5;
  byte *pbVar6;
  byte *local_10;
  byte *local_c;
  byte local_8;
  byte local_7;
  
  if (DAT_0040f76c == 0) {
    iVar4 = __strcmpi((char *)param_1,(char *)param_2);
  }
  else {
    local_10 = param_2 + -1;
    local_c = param_1 + -1;
    do {
      uVar2 = (ushort)*param_1;
      pbVar6 = param_1 + 1;
      pbVar1 = local_c + 1;
      if ((*(byte *)((int)&DAT_0040f880 + uVar2 + 1) & 4) == 0) {
        param_1 = pbVar6;
        local_c = pbVar1;
        if ((*(byte *)((int)&DAT_0040f880 + uVar2 + 1) & 0x10) == 0x10) {
          uVar2 = (ushort)(byte)(&DAT_0040f780)[uVar2];
        }
      }
      else if (*pbVar6 == 0) {
        uVar2 = 0;
        param_1 = pbVar6;
        local_c = pbVar1;
      }
      else {
        pWVar5 = FUN_004094dc(DAT_0040f984,0x200,(char *)pbVar1,2,(LPSTR)&local_8,2,DAT_0040f754,1);
        if (pWVar5 == (LPWSTR)0x1) {
          uVar2 = (ushort)local_8;
        }
        else {
          if (pWVar5 != (LPWSTR)0x2) {
            return 0x7fffffff;
          }
          uVar2 = (ushort)local_8 * 0x100 + (ushort)local_7;
        }
        param_1 = param_1 + 2;
        local_c = local_c + 2;
      }
      uVar3 = (ushort)*param_2;
      pbVar6 = param_2 + 1;
      pbVar1 = local_10 + 1;
      if ((*(byte *)((int)&DAT_0040f880 + uVar3 + 1) & 4) == 0) {
        param_2 = pbVar6;
        local_10 = pbVar1;
        if ((*(byte *)((int)&DAT_0040f880 + uVar3 + 1) & 0x10) == 0x10) {
          uVar3 = (ushort)(byte)(&DAT_0040f780)[uVar3];
        }
      }
      else if (*pbVar6 == 0) {
        uVar3 = 0;
        param_2 = pbVar6;
        local_10 = pbVar1;
      }
      else {
        pWVar5 = FUN_004094dc(DAT_0040f984,0x200,(char *)pbVar1,2,(LPSTR)&local_8,2,DAT_0040f754,1);
        if (pWVar5 == (LPWSTR)0x1) {
          uVar3 = (ushort)local_8;
        }
        else {
          if (pWVar5 != (LPWSTR)0x2) {
            return 0x7fffffff;
          }
          uVar3 = (ushort)local_8 * 0x100 + (ushort)local_7;
        }
        param_2 = param_2 + 2;
        local_10 = local_10 + 2;
      }
      if (uVar3 != uVar2) {
        return (-(uint)(uVar3 < uVar2) & 2) - 1;
      }
    } while (uVar2 != 0);
    iVar4 = 0;
  }
  return iVar4;
}


