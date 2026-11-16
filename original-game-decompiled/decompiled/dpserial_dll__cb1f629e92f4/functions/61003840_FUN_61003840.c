
/* ==== FUN_61003840 @ 61003840 ==== 
 * signature: undefined __fastcall FUN_61003840(void * param_1)
 * body: 61003840-610038b1
 */

void __fastcall FUN_61003840(void *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_8 = 5;
  local_c = 0x31;
  iVar1 = 0x10;
  piVar2 = (int *)((int)param_1 + 0x74);
  do {
    if (((*piVar2 != 0) && (piVar2[1] == 0)) && (piVar2[-1] == 1)) {
      *piVar2 = 0;
      *(int *)((int)param_1 + 0xb04) = *(int *)((int)param_1 + 0xb04) + -1;
      local_4 = piVar2[-0x15];
      FUN_61001a50(param_1,-1,&local_8,8);
    }
    piVar2 = piVar2 + 0x27;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_61001a50(param_1,-1,&local_c,4);
  return;
}


