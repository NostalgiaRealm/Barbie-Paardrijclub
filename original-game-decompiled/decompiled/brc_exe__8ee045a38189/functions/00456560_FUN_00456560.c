
/* ==== FUN_00456560 @ 00456560 ==== 
 * signature: undefined __thiscall FUN_00456560(void * this, int param_1, int param_2, short param_3, undefined2 param_4, int param_5, int param_6)
 * body: 00456560-004565b5
 */

void __thiscall
FUN_00456560(void *this,int param_1,int param_2,short param_3,undefined2 param_4,int param_5,
            int param_6)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x4c) != 1) {
    pcVar1 = (char *)(param_1 + 0x2c);
  }
  iVar2 = FUN_0044c2a0(*(void **)((int)this + 0x24),pcVar1,param_3,param_5,param_6,1,0,param_4,
                       0xffff,0,0);
  if ((iVar2 != 0) && (param_2 != 0)) {
    FUN_004565c0(this,param_1);
  }
  return;
}


