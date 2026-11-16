
/* ==== FUN_5445e9bf @ 5445e9bf ==== 
 * signature: undefined FUN_5445e9bf(void)
 * body: 5445e9bf-5445ea80
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5445e9bf(undefined4 param_1,uint param_2)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  uint unaff_EBX;
  uint uVar3;
  int unaff_EDI;
  uint *puVar4;
  uint *puVar5;
  
  do {
    unaff_EDI = unaff_EDI + _DAT_544a04c0;
    in_EAX = in_EAX + _DAT_544a0490;
    unaff_EBX = unaff_EBX + _DAT_544a0498;
    uVar1 = in_EAX >> 0x10;
    uVar3 = unaff_EBX >> 0x10;
    if (uVar1 != uVar3) {
      uVar2 = uVar1;
      if (uVar3 <= uVar1) {
        uVar2 = uVar3;
        uVar3 = uVar1;
      }
      puVar5 = (uint *)(unaff_EDI + uVar2 * 2);
      uVar3 = uVar3 - uVar2;
      if (7 < (int)uVar3) {
        puVar4 = (uint *)((uint)puVar5 & 0xfffffffc);
        uVar2 = ((uint)puVar5 & 3) >> 1;
        uVar3 = (uVar3 - 2) + uVar2;
        puVar5 = puVar4 + 1;
        uVar1 = uVar3 >> 1;
        *puVar4 = (*puVar4 ^ param_2) & *(uint *)(exact_data_5445e1cc + uVar2 * 8) ^ param_2;
        if (uVar1 < 1000) goto LAB_5445ea56;
        do {
          uVar1 = uVar1 - 8;
          *puVar5 = param_2;
          puVar5[1] = param_2;
          puVar5[2] = param_2;
          puVar5[3] = param_2;
          puVar5[4] = param_2;
          puVar5[5] = param_2;
          puVar5[6] = param_2;
          puVar5[7] = param_2;
          puVar5 = puVar5 + 8;
        } while (7 < uVar1);
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
LAB_5445ea56:
          *puVar5 = param_2;
          puVar5 = puVar5 + 1;
        }
        uVar3 = uVar3 & 1;
        if (uVar3 == 0) goto LAB_5445ea72;
      }
      do {
        *(short *)puVar5 = (short)param_2;
        puVar5 = (uint *)((int)puVar5 + 2);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
LAB_5445ea72:
    _DAT_544a04d4 = _DAT_544a04d4 + -1;
    if (_DAT_544a04d4 == 0) {
      return;
    }
  } while( true );
}


