
/* ==== FUN_00427420 @ 00427420 ==== 
 * signature: undefined __thiscall FUN_00427420(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00427420-004274b8
 */

void __thiscall FUN_00427420(void *this,undefined4 param_1,undefined4 param_2)

{
  float unaff_EDI;
  undefined1 *puVar1;
  float *pfVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  
  fStack_18 = (float)(*(int **)((int)this + 4))[3];
  uStack_1c = param_2;
  uStack_20 = param_1;
  (**(code **)(**(int **)((int)this + 4) + 4))();
  pfVar2 = &fStack_18;
  puVar1 = &stack0xffffffec;
  (**(code **)(**(int **)((int)this + 0x18) + 0x5c))(puVar1,pfVar2);
  (**(code **)(**(int **)((int)this + 4) + 0x5c))(&uStack_20,&fStack_18);
  (**(code **)(**(int **)((int)this + 0x18) + 4))
            (((float)((int)puVar1 / 2) + fStack_18) - (float)((int)pfVar2 / 2),unaff_EDI + 36.0,
             *(float *)(*(int *)((int)this + 4) + 0xc) + 1.0);
  return;
}


