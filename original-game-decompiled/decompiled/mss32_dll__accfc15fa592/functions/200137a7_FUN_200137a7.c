
/* ==== FUN_200137a7 @ 200137a7 ==== 
 * signature: undefined __fastcall FUN_200137a7(int param_1, int param_2, int param_3)
 * body: 200137a7-200137af
 */

void __fastcall FUN_200137a7(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  uVar3 = 0;
  puVar4 = (uint *)(param_2 + 0x200);
  puVar5 = (uint *)(param_3 + 0x200);
  do {
    uVar1 = *puVar5;
    if ((*puVar4 != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,0x20,uVar1,0);
    }
    uVar1 = puVar5[0x10];
    if ((puVar4[0x10] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,0,uVar1,0);
    }
    uVar1 = puVar5[-0x10];
    if ((puVar4[-0x10] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,0x72,uVar1,0);
    }
    uVar1 = puVar5[-0x80];
    if ((puVar4[-0x80] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xc0,uVar1,0,0);
    }
    uVar1 = puVar5[-0x60];
    if ((puVar4[-0x60] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xe0,puVar5[-0x70],uVar1,0);
    }
    uVar1 = puVar5[-0x30];
    if ((puVar4[-0x30] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,0x6b,uVar1,0);
    }
    uVar1 = puVar5[-0x40];
    if ((puVar4[-0x40] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,0x6f,uVar1,0);
    }
    uVar1 = puVar5[-0x20];
    if ((puVar4[-0x20] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,0x70,uVar1,0);
    }
    uVar1 = puVar5[0x40];
    if ((puVar4[0x40] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,1,uVar1,0);
    }
    uVar1 = puVar5[0x50];
    if ((puVar4[0x50] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,7,uVar1,0);
    }
    uVar1 = puVar5[0x60];
    if ((puVar4[0x60] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,10,uVar1,0);
    }
    uVar1 = puVar5[0x70];
    if ((puVar4[0x70] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,0xb,uVar1,0);
    }
    uVar1 = puVar5[0x80];
    if ((puVar4[0x80] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,0x40,uVar1,0);
    }
    uVar1 = puVar5[0x90];
    if ((puVar4[0x90] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,0x5b,uVar1,0);
    }
    uVar1 = puVar5[0xa0];
    if ((puVar4[0xa0] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,0x5d,uVar1,0);
    }
    uVar1 = puVar5[0xb0];
    if ((puVar4[0xb0] != uVar1) && (uVar1 != 0xffffffff)) {
      FUN_20011250(param_1,uVar3 | 0xb0,0x6a,uVar1,0);
    }
    if ((uVar3 & 3) == 0) {
      iVar2 = _AIL_background_0();
      if (iVar2 == 0) {
        _AIL_delay_4(1);
      }
    }
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 0x10);
  return;
}


