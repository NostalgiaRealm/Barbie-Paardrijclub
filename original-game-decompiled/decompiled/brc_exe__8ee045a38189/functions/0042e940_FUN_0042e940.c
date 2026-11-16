
/* ==== FUN_0042e940 @ 0042e940 ==== 
 * signature: undefined __fastcall FUN_0042e940(void * param_1)
 * body: 0042e940-0042e9c5
 */

void __fastcall FUN_0042e940(void *param_1)

{
  void *pvVar1;
  int iVar2;
  int *unaff_retaddr;
  undefined1 *puVar3;
  undefined4 local_4;
  
  local_4 = param_1;
  (**(code **)(*DAT_0080a48c + 8))((int)&local_4 + 2,&local_4);
  pvVar1 = local_4;
  if (local_4 == (void *)0x32c9) {
    if (10.0 <= *(float *)(*(int *)((int)param_1 + 0x7c) + 0x40)) goto LAB_0042e9b3;
    puVar3 = &DAT_007f25d0;
    iVar2 = **(int **)((int)param_1 + 0x1a0);
  }
  else {
    if ((local_4 != (void *)0x32ca) || (*(float *)(*(int *)((int)param_1 + 0x7c) + 0x40) <= 555.0))
    goto LAB_0042e9b3;
    puVar3 = &DAT_007f2750;
    iVar2 = **(int **)((int)param_1 + 0x1a0);
  }
  (**(code **)(iVar2 + 0x44))(puVar3,1);
LAB_0042e9b3:
  FUN_0041c860(param_1,(int)pvVar1,unaff_retaddr);
  return;
}


