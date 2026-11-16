
/* ==== FUN_0041dbd0 @ 0041dbd0 ==== 
 * signature: undefined __thiscall FUN_0041dbd0(void * this, char * param_1, byte * param_2)
 * body: 0041dbd0-0041dc9a
 */

void __thiscall FUN_0041dbd0(void *this,char *param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = __strcmpi((char *)param_2,s_initDelay_00802ce0);
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)this + 400);
  }
  else {
    iVar1 = __strcmpi((char *)param_2,s_initDelayVoice_00802cd0);
    if (iVar1 != 0) {
      iVar1 = FUN_007e9590(param_2,s_voice_00802cc8,(void *)0x6);
      if (iVar1 == 0) {
        FUN_0041d190(this,(char *)(param_2 + 6));
        FUN_00456690();
        return;
      }
      iVar1 = FUN_007e9590(param_2,s_SayHorseName_00802cb8,(void *)0x6);
      if (iVar1 == 0) {
        (**(code **)(*(int *)this + 200))();
      }
      FUN_00456690();
      return;
    }
    iVar1 = *(int *)((int)this + 0x184);
  }
  FUN_004476e0(param_1,(byte *)s_delay_00800378,SUB84((double)iVar1,0),
               (int)((ulonglong)(double)iVar1 >> 0x20));
  FUN_00456690();
  return;
}


