
/* ==== FUN_54477d51 @ 54477d51 ==== 
 * signature: undefined __stdcall FUN_54477d51(void)
 * body: 54477d51-54477d87
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54477d51(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint unaff_EBX;
  int unaff_EBP;
  undefined2 *puVar4;
  undefined2 *unaff_EDI;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  
  do {
    unaff_EBP = unaff_EBP + _DAT_544a324c;
    puVar4 = unaff_EDI;
    while( true ) {
      if (unaff_EBX < 0x10000) {
        do {
          _DAT_544a32c0 = _DAT_544a32c0 + -1;
          if (_DAT_544a32c0 == 0) {
            return;
          }
          in_stack_00000010 = in_stack_00000010 + DAT_544a32ac;
          in_stack_00000018 = in_stack_00000018 + _DAT_544a327c;
          in_stack_00000014 = in_stack_00000014 + _DAT_544a3284;
          DAT_544a33a4 = DAT_544a33a4 + _DAT_544a33a8;
          DAT_544a323c = DAT_544a323c + _DAT_544a3244;
          _DAT_544a3374 = _DAT_544a3374 + 1;
          iVar2 = in_stack_00000018 >> 0x10;
          iVar3 = (in_stack_00000014 >> 0x10) - iVar2;
        } while (iVar3 == 0 || in_stack_00000014 >> 0x10 < iVar2);
        unaff_EBP = DAT_544a323c + 0x8000;
        puVar4 = (undefined2 *)(in_stack_00000010 + iVar2 * 2);
        unaff_EBX = iVar3 * 0x10000;
      }
      iVar2 = (*DAT_544a33b4)();
      bVar1 = *(byte *)(iVar2 + DAT_544a3320);
      unaff_EBX = CONCAT31((int3)(unaff_EBX - 0x10000 >> 8),bVar1);
      unaff_EDI = puVar4 + 1;
      if (bVar1 == DAT_544a336c) break;
      iVar2 = unaff_EBP >> 0x10;
      unaff_EBP = unaff_EBP + _DAT_544a324c;
      *puVar4 = *(undefined2 *)
                 (DAT_544a32b4 + (iVar2 + *(int *)(DAT_544a3324 + (uint)bVar1 * 4)) * 4);
      puVar4 = unaff_EDI;
    }
  } while( true );
}


