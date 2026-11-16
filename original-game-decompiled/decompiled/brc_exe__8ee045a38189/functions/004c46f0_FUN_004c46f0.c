
/* ==== FUN_004c46f0 @ 004c46f0 ==== 
 * signature: int __cdecl FUN_004c46f0(undefined4 * param_1, undefined4 * param_2, short param_3, short param_4)
 * body: 004c46f0-004c47af
 */

int __cdecl FUN_004c46f0(undefined4 *param_1,undefined4 *param_2,short param_3,short param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar2 = param_1;
  puVar6 = (undefined4 *)param_1[1];
  param_1 = (undefined4 *)0x0;
  do {
    puVar7 = (undefined4 *)*puVar2;
    bVar1 = false;
    if (puVar7 != (undefined4 *)puVar2[1]) {
      do {
        uVar3 = FUN_004c47b0((int)puVar7,(ushort)((short)param_1 == 0),param_4);
        if ((short)uVar3 != 0) {
          if ((int)param_3 == puVar7[3]) {
            bVar1 = true;
            puVar6 = puVar7;
            break;
          }
          if ((puVar6 == (undefined4 *)puVar2[1]) ||
             (((8 < param_3 && ((uint)puVar6[3] < 9)) && (8 < (uint)puVar7[3])))) {
            puVar6 = puVar7;
          }
        }
        puVar7 = puVar7 + 8;
      } while (puVar7 != (undefined4 *)puVar2[1]);
    }
    if ((((short)param_1 == 0) && (bVar1)) ||
       (param_1 = (undefined4 *)((int)param_1 + 1), 1 < (short)param_1)) {
      uVar4 = (ushort)((uint)param_1 >> 0x10);
      if (puVar6 == (undefined4 *)puVar2[1]) {
        return (uint)uVar4 << 0x10;
      }
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *param_2 = *puVar6;
        puVar6 = puVar6 + 1;
        param_2 = param_2 + 1;
      }
      return CONCAT22(uVar4,1);
    }
  } while( true );
}


