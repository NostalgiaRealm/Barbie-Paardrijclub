
/* ==== FUN_00492c9b @ 00492c9b ==== 
 * signature: undefined __fastcall FUN_00492c9b(undefined1 * param_1)
 * body: 00492c9b-00492cf5
 */

void __fastcall FUN_00492c9b(undefined1 *param_1)

{
  undefined1 *in_EAX;
  int iVar1;
  ushort unaff_BX;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar2 = param_1;
  puVar4 = in_EAX;
  if ((short)unaff_BX >> 3 != 0) {
    iVar1 = (int)((short)unaff_BX >> 3);
    puVar3 = in_EAX;
    do {
      puVar4 = puVar3 + 8;
      *puVar2 = *puVar3;
      puVar2[1] = puVar2[(int)(in_EAX + (1 - (int)param_1))];
      puVar2[2] = puVar3[2];
      puVar2[3] = puVar3[3];
      puVar2[4] = puVar3[4];
      puVar2[5] = puVar3[5];
      puVar2[6] = puVar3[6];
      puVar2[7] = puVar3[7];
      puVar2 = puVar2 + 8;
      iVar1 = iVar1 + -1;
      puVar3 = puVar4;
    } while (iVar1 != 0);
  }
  if ((unaff_BX & 7) != 0) {
    switch(unaff_BX & 7) {
    case 7:
      puVar2[6] = puVar4[6];
    case 6:
      puVar2[5] = puVar4[5];
    case 5:
      puVar2[4] = puVar4[4];
    case 4:
      puVar2[3] = puVar4[3];
    case 3:
      puVar2[2] = puVar4[2];
    case 2:
      puVar2[1] = puVar4[1];
    case 1:
      *puVar2 = *puVar4;
    }
  }
  return;
}


