
/* ==== FUN_00410580 @ 00410580 ==== 
 * signature: undefined __thiscall FUN_00410580(void * this, char * param_1, char * param_2)
 * body: 00410580-004105f9
 */

void __thiscall FUN_00410580(void *this,char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_2,s_initWalk_008016b4);
  if (iVar1 == 0) {
    FUN_004476e0(param_1,(byte *)s_cycles_008016ac,SUB84((double)*(int *)((int)this + 0x218),0),
                 (int)((ulonglong)(double)*(int *)((int)this + 0x218) >> 0x20));
    FUN_004476e0(param_1,(byte *)s_direction_008016a0,SUB84((double)*(int *)((int)this + 0x21c),0),
                 (int)((ulonglong)(double)*(int *)((int)this + 0x21c) >> 0x20));
    FUN_004476e0(param_1,(byte *)s_lastDirection_00801690,
                 SUB84((double)*(int *)((int)this + 0x214),0),
                 (int)((ulonglong)(double)*(int *)((int)this + 0x214) >> 0x20));
    *(undefined4 *)((int)this + 0x214) = *(undefined4 *)((int)this + 0x21c);
  }
  return;
}


