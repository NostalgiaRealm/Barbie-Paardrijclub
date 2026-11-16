
/* ==== FUN_1000_0a38 @ 1000:0a38 ==== 
 * signature: undefined __cdecl16far FUN_1000_0a38(void)
 * body: 1000:0a38-1000:0ae1
 */

uint __cdecl16far FUN_1000_0a38(undefined4 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  bVar2 = *(byte *)((int)param_1 + 10);
  if (((bVar2 & 0x83) != 0) && ((bVar2 & 0x40) == 0)) {
    if ((bVar2 & 2) == 0) {
      *(byte *)((int)param_1 + 10) = bVar2 | 1;
      if (((bVar2 & 0xc) == 0) && ((*(byte *)(param_1 + 0x3c) & 1) == 0)) {
        FUN_1000_12da(param_1,0x1020);
      }
      *(undefined2 *)param_1 = *(undefined2 *)((int)param_1 + 6);
      uVar4 = (uint)*(byte *)((int)param_1 + 0xb);
      iVar3 = FUN_1000_0fd4();
      if (iVar3 == 0) {
        *(byte *)((int)param_1 + 10) = *(byte *)((int)param_1 + 10) | 0x10;
      }
      else {
        if (iVar3 != -1) {
          if (((*(byte *)(uVar4 + 0xca) & 0x82) == 0x82) &&
             ((*(byte *)((int)param_1 + 10) & 0x82) == 0)) {
            pbVar1 = (byte *)(param_1 + 0x3c);
            *pbVar1 = *pbVar1 | 0x20;
          }
          *(int *)(param_1 + 1) = iVar3 + -1;
          bVar2 = *(byte *)*param_1;
          *(byte **)param_1 = (byte *)(byte *)*param_1 + 1;
          return (uint)bVar2;
        }
        *(byte *)((int)param_1 + 10) = *(byte *)((int)param_1 + 10) | 0x20;
      }
      *(undefined2 *)(param_1 + 1) = 0;
    }
    else {
      *(byte *)((int)param_1 + 10) = *(byte *)((int)param_1 + 10) | 0x20;
    }
  }
  return 0xffff;
}


