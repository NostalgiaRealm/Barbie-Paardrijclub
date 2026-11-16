
/* ==== FUN_00416620 @ 00416620 ==== 
 * signature: undefined __fastcall FUN_00416620(int param_1)
 * body: 00416620-00416876
 */

void __fastcall FUN_00416620(int param_1)

{
  int *piVar1;
  int *piVar2;
  int local_8;
  undefined4 local_4;
  
  if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x1b8) + 0x318) != 0) {
    local_8 = 3;
    FUN_00419610((void *)(param_1 + 0x3c),&local_4,*(int *)(param_1 + 0x3c),&local_8);
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x1b8) + 0x334) != 0) {
    local_8 = 2;
    FUN_00419610((void *)(param_1 + 0x3c),&local_4,*(int *)(param_1 + 0x3c),&local_8);
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x1b8) + 0x31c) != 0) {
    local_8 = 1;
    FUN_00419610((void *)(param_1 + 0x3c),&local_4,*(int *)(param_1 + 0x3c),&local_8);
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x1b8) + 0x324) != 0) {
    local_8 = 0;
    FUN_00419610((void *)(param_1 + 0x3c),&local_4,*(int *)(param_1 + 0x3c),&local_8);
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x1b8) + 0x32c) != 0) {
    local_8 = 5;
    FUN_00419610((void *)(param_1 + 0x3c),&local_4,*(int *)(param_1 + 0x3c),&local_8);
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x1b8) + 0x338) != 0) {
    piVar2 = (int *)(param_1 + 0x3c);
    local_8 = 6;
    FUN_00419610(piVar2,&local_4,*(int *)(param_1 + 0x3c),&local_8);
    local_8 = 7;
    FUN_00419610(piVar2,&local_4,*piVar2,&local_8);
    local_8 = 8;
    FUN_00419610(piVar2,&local_4,*piVar2,&local_8);
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x1b8) + 0x33c) != 0) {
    piVar2 = (int *)(param_1 + 0x3c);
    local_8 = 9;
    FUN_00419610(piVar2,&local_4,*(int *)(param_1 + 0x3c),&local_8);
    local_8 = 10;
    FUN_00419610(piVar2,&local_4,*piVar2,&local_8);
    local_8 = 0xb;
    FUN_00419610(piVar2,&local_4,*piVar2,&local_8);
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x1b8) + 0x340) != 0) {
    local_8 = 0xc;
    FUN_00419610((void *)(param_1 + 0x3c),&local_4,*(int *)(param_1 + 0x3c),&local_8);
  }
  piVar2 = (int *)**(int **)(param_1 + 0x3c);
  if (piVar2 != *(int **)(param_1 + 0x3c)) {
    do {
      piVar1 = FUN_0041d020(*(void **)(param_1 + 8),(&PTR_s_stock_cottage_0080241c)[piVar2[2]],
                            (char *)0x0);
      *(int **)(param_1 + 0x48 + piVar2[2] * 4) = piVar1;
      if ((&PTR_s_saying_cottage_00802450)[piVar2[2]] != (char *)0x0) {
        piVar1 = FUN_0041d020(*(void **)(param_1 + 8),(&PTR_s_saying_cottage_00802450)[piVar2[2]],
                              (char *)0x0);
        *(int **)(param_1 + 0x7c + piVar2[2] * 4) = piVar1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 0x3c));
  }
  return;
}


