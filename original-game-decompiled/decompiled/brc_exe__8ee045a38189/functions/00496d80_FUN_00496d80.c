
/* ==== FUN_00496d80 @ 00496d80 ==== 
 * signature: undefined __fastcall FUN_00496d80(int * param_1)
 * body: 00496d80-00496def
 */

void __fastcall FUN_00496d80(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort uStack_10;
  ushort uStack_e;
  int iStack_c;
  undefined4 *puStack_8;
  uint uStack_4;
  
  iVar1 = *param_1;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: Vtables 007f5fc0/007f6098: +48 -> 0046d960 (one pushed
                       argument, RET4); +64 -> 00494550 (five output pointers, RET20); +4c ->
                       0046d970 -> +44 -> 00494540 (no stack args). Native callers push the matching
                       arguments; no caller-side stack adjustment. Prototype first p8 parameter is
                       the receiver in ECX; remaining arguments are on the stack. */
  (**(code **)(iVar1 + 0x48))((uchar *)param_1,0);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: Vtables 007f5fc0/007f6098: +48 -> 0046d960 (one pushed
                       argument, RET4); +64 -> 00494550 (five output pointers, RET20); +4c ->
                       0046d970 -> +44 -> 00494540 (no stack args). Native callers push the matching
                       arguments; no caller-side stack adjustment. Prototype first p8 parameter is
                       the receiver in ECX; remaining arguments are on the stack. */
  (**(code **)(iVar1 + 100))
            ((uchar *)param_1,(uint *)&puStack_8,&uStack_e,(ushort *)&iStack_c,&uStack_10,&uStack_4)
  ;
  if (puStack_8 != (undefined4 *)0x0) {
    while ((ushort)iStack_c != 0) {
      iStack_c = iStack_c + -1;
      iVar2 = (int)uStack_4 >> 2;
      puVar3 = puStack_8;
      if (iVar2 != 0) {
        puVar3 = puStack_8 + iVar2;
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puStack_8 = 0;
          puStack_8 = puStack_8 + 1;
        }
      }
      puStack_8 = puVar3;
    }
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: Vtables 007f5fc0/007f6098: +48 -> 0046d960 (one pushed
                       argument, RET4); +64 -> 00494550 (five output pointers, RET20); +4c ->
                       0046d970 -> +44 -> 00494540 (no stack args). Native callers push the matching
                       arguments; no caller-side stack adjustment. Prototype first p8 parameter is
                       the receiver in ECX; remaining arguments are on the stack. */
  (**(code **)(iVar1 + 0x4c))((uchar *)param_1);
  return;
}


