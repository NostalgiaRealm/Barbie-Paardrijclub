
/* ==== FUN_0041cc8a @ 0041cc8a ==== 
 * signature: undefined __register FUN_0041cc8a(uint param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4, undefined1 * param_5)
 * body: 0041cc8a-0041cc8b
 */

/* WARNING: Removing unreachable block (ram,0x0041cc9c) */
/* WARNING: Removing unreachable block (ram,0x0041ccd9) */

void FUN_0041cc8a(uint param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  undefined4 uVar1;
  undefined4 *unaff_EDI;
  bool bVar2;
  undefined1 *in_stack_00000028;
  int in_stack_00000034;
  undefined2 in_stack_00000038;
  int *in_stack_00000040;
  
  uVar1 = in(param_2);
  *unaff_EDI = uVar1;
  out(*in_stack_00000028,in_stack_00000038);
  bVar2 = true;
  if ((param_1 | 0x74694254) == 0) goto code_r0x0041ccfb;
  *(char *)in_stack_00000040 = (char)*in_stack_00000040 + (char)in_stack_00000040;
  while (in_stack_00000034 = in_stack_00000034 + -1, in_stack_00000034 != -1) {
    in_stack_00000040 = (int *)FUN_0040b954(DAT_0047b564,in_stack_00000034);
    if (in_stack_00000040[0xd] != 0) {
      bVar2 = in_stack_00000028 + 1 ==
              *(undefined1 **)(*(int *)(in_stack_00000040[0xd] + 0x10) + 0xc);
code_r0x0041ccfb:
      if (bVar2) {
        FUN_0041cd6c(in_stack_00000040);
      }
    }
  }
  return;
}


