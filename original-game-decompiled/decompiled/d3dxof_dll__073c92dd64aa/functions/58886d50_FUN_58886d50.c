
/* ==== FUN_58886d50 @ 58886d50 ==== 
 * signature: int __cdecl FUN_58886d50(uint param_1)
 * body: 58886d50-58886f0d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_58886d50(uint param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  float10 fVar6;
  
  puVar4 = &DAT_5889beb8;
  iVar5 = 3;
  if ((param_1 == 0x2d) || (param_1 == 0x2b)) {
    puVar4 = &DAT_5889beb9;
    DAT_5889beb8 = (undefined1)param_1;
    param_1 = FUN_58885340(DAT_58898088);
  }
  while (param_1 != 0xffffffff) {
    if (DAT_588984ec < 2) {
      uVar2 = *(ushort *)(PTR_DAT_588982e0 + param_1 * 2) & 4;
    }
    else {
      uVar2 = FUN_5888c420(param_1,4);
    }
    if (uVar2 == 0) break;
    *puVar4 = (char)param_1;
    puVar4 = puVar4 + 1;
    param_1 = FUN_58885340(DAT_58898088);
  }
  if (param_1 == 0x2e) {
    *puVar4 = 0x2e;
    param_1 = FUN_58885340(DAT_58898088);
    while( true ) {
      puVar4 = puVar4 + 1;
      if (param_1 == 0xffffffff) break;
      if (DAT_588984ec < 2) {
        uVar2 = *(ushort *)(PTR_DAT_588982e0 + param_1 * 2) & 4;
      }
      else {
        uVar2 = FUN_5888c420(param_1,4);
      }
      if (uVar2 == 0) break;
      *puVar4 = (char)param_1;
      param_1 = FUN_58885340(DAT_58898088);
    }
    if ((param_1 == 0x65) || (param_1 == 0x45)) {
      *puVar4 = (char)param_1;
      param_1 = FUN_58885340(DAT_58898088);
      if ((param_1 == 0x2b) || (puVar1 = puVar4 + 1, param_1 == 0x2d)) {
        puVar4[1] = (char)param_1;
        param_1 = FUN_58885340(DAT_58898088);
        puVar1 = puVar4 + 2;
      }
      while (puVar4 = puVar1, param_1 != 0xffffffff) {
        if (DAT_588984ec < 2) {
          uVar2 = *(ushort *)(PTR_DAT_588982e0 + param_1 * 2) & 4;
        }
        else {
          uVar2 = FUN_5888c420(param_1,4);
        }
        if (uVar2 == 0) break;
        *puVar4 = (char)param_1;
        param_1 = FUN_58885340(DAT_58898088);
        puVar1 = puVar4 + 1;
      }
    }
    iVar5 = 4;
  }
  if (param_1 != 0xffffffff) {
    FUN_588855f0(param_1,DAT_58898088);
  }
  *puVar4 = 0;
  if (iVar5 != 4) {
    if (iVar5 == 3) {
      iVar3 = FUN_5888c4c0(&DAT_5889beb8);
      _DAT_5889e8d0 = (double)CONCAT44(DAT_5889e8d4,iVar3);
    }
    return iVar5;
  }
  fVar6 = FUN_5888c560(&DAT_5889beb8);
  _DAT_5889e8d0 = (double)fVar6;
  return 4;
}


