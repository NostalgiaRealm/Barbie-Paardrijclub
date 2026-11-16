
/* ==== FUN_00420bd0 @ 00420bd0 ==== 
 * signature: undefined __thiscall FUN_00420bd0(void * this, char * param_1, byte * param_2)
 * body: 00420bd0-00420c58
 */

void __thiscall FUN_00420bd0(void *this,char *param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = __strcmpi((char *)param_2,&DAT_008032fc);
  if (iVar1 != 0) {
    iVar1 = __strcmpi((char *)param_2,s_babyduck_008032f0);
    if (iVar1 != 0) {
      iVar1 = __strcmpi((char *)param_2,s_frog2_008032e8);
      if (iVar1 != 0) {
        iVar1 = __strcmpi((char *)param_2,s_initDelay_00802ce0);
        if (iVar1 == 0) {
          FUN_004476e0(param_1,(byte *)s_delay_00800378,SUB84((double)*(int *)((int)this + 0x1c4),0)
                       ,(int)((ulonglong)(double)*(int *)((int)this + 0x1c4) >> 0x20));
          return;
        }
        FUN_0041dbd0(this,param_1,param_2);
      }
    }
  }
  return;
}


