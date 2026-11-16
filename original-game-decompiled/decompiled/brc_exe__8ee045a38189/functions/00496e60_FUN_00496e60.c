
/* ==== FUN_00496e60 @ 00496e60 ==== 
 * signature: bool __fastcall FUN_00496e60(int * param_1)
 * body: 00496e60-00496f09
 */

bool __fastcall FUN_00496e60(int *param_1)

{
  char cVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  ushort uStack_e;
  ushort uStack_c;
  ushort uStack_a;
  char *pcStack_8;
  uint uStack_4;
  
  iVar2 = *param_1;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: Vtables 007f5fc0/007f6098: +48 -> 0046d960 (one pushed
                       argument, RET4); +64 -> 00494550 (five output pointers, RET20); +4c ->
                       0046d970 -> +44 -> 00494540 (no stack args). Native callers push the matching
                       arguments; no caller-side stack adjustment. Prototype first p8 parameter is
                       the receiver in ECX; remaining arguments are on the stack. */
  (**(code **)(iVar2 + 0x48))((uchar *)param_1,0);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: Vtables 007f5fc0/007f6098: +48 -> 0046d960 (one pushed
                       argument, RET4); +64 -> 00494550 (five output pointers, RET20); +4c ->
                       0046d970 -> +44 -> 00494540 (no stack args). Native callers push the matching
                       arguments; no caller-side stack adjustment. Prototype first p8 parameter is
                       the receiver in ECX; remaining arguments are on the stack. */
  (**(code **)(iVar2 + 100))
            ((uchar *)param_1,(uint *)&pcStack_8,&uStack_e,&uStack_c,&uStack_a,&uStack_4);
  if ((((pcStack_8 != (char *)0x0) && (-1 < in_stack_00000004)) && (-1 < in_stack_00000008)) &&
     ((in_stack_00000004 < (short)uStack_e && (in_stack_00000008 < (short)uStack_c)))) {
    pcStack_8 = pcStack_8 + uStack_4 * in_stack_00000008 + (in_stack_00000004 >> 3);
    cVar1 = *pcStack_8;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: Vtables 007f5fc0/007f6098: +48 -> 0046d960 (one pushed
                       argument, RET4); +64 -> 00494550 (five output pointers, RET20); +4c ->
                       0046d970 -> +44 -> 00494540 (no stack args). Native callers push the matching
                       arguments; no caller-side stack adjustment. Prototype first p8 parameter is
                       the receiver in ECX; remaining arguments are on the stack. */
    (**(code **)(iVar2 + 0x4c))((uchar *)param_1);
    return (1 << (7 - ((byte)in_stack_00000004 & 7) & 0x1f) & (int)cVar1) != 0;
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: Vtables 007f5fc0/007f6098: +48 -> 0046d960 (one pushed
                       argument, RET4); +64 -> 00494550 (five output pointers, RET20); +4c ->
                       0046d970 -> +44 -> 00494540 (no stack args). Native callers push the matching
                       arguments; no caller-side stack adjustment. Prototype first p8 parameter is
                       the receiver in ECX; remaining arguments are on the stack. */
  (**(code **)(iVar2 + 0x4c))((uchar *)param_1);
  return false;
}


