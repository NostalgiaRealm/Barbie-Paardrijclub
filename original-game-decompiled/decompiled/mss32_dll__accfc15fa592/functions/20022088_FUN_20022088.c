
/* ==== FUN_20022088 @ 20022088 ==== 
 * signature: undefined __fastcall FUN_20022088(short param_1)
 * body: 20022088-2002208f
 */

void __fastcall FUN_20022088(short param_1)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  ushort uVar8;
  char *pcVar9;
  ushort uStack_24;
  ushort uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  uint uStack_18;
  uint auStack_10 [2];
  uint auStack_8 [2];
  
  FUN_20010710(DAT_2003e6d4,s_Roland_MT_32___LAPC_1_Programmer_2003a540);
  FUN_20010710(DAT_2003e6d4,s_Parameter_Hex_Decimal_2003a588);
  FUN_20010710(DAT_2003e6d4,s__________________________________2003a5d4);
  uStack_22 = 0;
  do {
    uVar2 = (uint)uStack_22;
    uStack_20 = (undefined2)(&DAT_20030dac)[uVar2 * 5];
    uStack_1e = (undefined2)((uint)(&DAT_20030dac)[uVar2 * 5] >> 0x10);
    uStack_24 = 0;
    uVar1 = (&DAT_20030db6)[uVar2 * 10];
    uVar3 = (&DAT_20030db0)[uVar2 * 10];
    if (uVar1 != 0) {
      do {
        if (uVar1 < 2) {
          uVar4 = FUN_20010710(DAT_2003e6d4,
                               (&PTR_s_Timbre_Temporary_Area__part_1_8__20030da8)[uVar2 * 5]);
        }
        else {
          uVar4 = FUN_200106a0(DAT_2003e6d4,
                               (&PTR_s_Timbre_Temporary_Area__part_1_8__20030da8)[uVar2 * 5]);
        }
        if (param_1 == 0) {
          FUN_20010710(DAT_2003e6d4,&DAT_2003a628);
        }
        else {
          FUN_20022340(uVar4,0x36);
        }
        uStack_18 = CONCAT22(uStack_1e,uStack_20);
        puVar6 = (undefined4 *)
                 FUN_200222d0((void *)(uint)(ushort)(&DAT_20030db2)[uVar2 * 10],auStack_8,
                              CONCAT22(uStack_1e,uStack_20),uVar3);
        uVar4 = *(ushort *)(puVar6 + 1);
        uStack_20 = (undefined2)*puVar6;
        uStack_1e = (undefined2)((uint)*puVar6 >> 0x10);
        if ((param_1 == 0) && (uVar8 = 0, (&DAT_20030db2)[uVar2 * 10] != 0)) {
          do {
            if ((&PTR_PTR_20030db8)[uVar2 * 5] == (undefined *)0x0) {
              pcVar9 = s__s_2003a62c;
            }
            else {
              pcVar9 = s__s_2003a634;
            }
            uVar8 = uVar8 + 1;
            uVar5 = FUN_200106a0(DAT_2003e6d4,pcVar9);
            FUN_20022340(uVar5,0x36);
            puVar7 = (uint *)FUN_200222d0((void *)0x1,auStack_10,uStack_18,uVar3);
            uStack_18 = *puVar7;
            uVar3 = (ushort)puVar7[1];
          } while (uVar8 < (ushort)(&DAT_20030db2)[uVar2 * 10]);
        }
        uStack_24 = uStack_24 + 1;
        uVar3 = uVar4;
      } while (uStack_24 < uVar1);
    }
    if (param_1 == 0) {
      FUN_20010710(DAT_2003e6d4,&DAT_2003a63c);
    }
    uStack_22 = uStack_22 + 1;
  } while (uStack_22 < 10);
  FUN_20010710(DAT_2003e6d4,&DAT_2003a640);
  return;
}


