
/* ==== FUN_00415d8a @ 00415d8a ==== 
 * signature: undefined __register FUN_00415d8a(int * param_1)
 * body: 00415d8a-00415d8b
 */

void FUN_00415d8a(int *param_1)

{
  if (*(char *)((int)param_1 + 0x3a) != '\0') {
    TForm_set_Color(param_1,*(int *)(param_1[8] + 0x48));
    *(undefined1 *)((int)param_1 + 0x3a) = 1;
  }
  return;
}


