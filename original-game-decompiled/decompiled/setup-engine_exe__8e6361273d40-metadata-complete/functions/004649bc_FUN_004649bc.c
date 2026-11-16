
/* ==== FUN_004649bc @ 004649bc ==== 
 * signature: undefined __register FUN_004649bc(void)
 * body: 004649bc-00464a14
 */

void FUN_004649bc(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000004;
  
  if (DAT_0047f149 == '\0') {
    iVar2 = *(int *)(*(int *)(in_stack_00000004 + -0xc) + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        puVar1 = (undefined4 *)FUN_0040b954(*(undefined4 **)(in_stack_00000004 + -0xc),iVar3);
        if (*(char *)(puVar1 + 1) == '\0') {
          FUN_004647c4((LPCSTR)*puVar1,*(char *)((int)puVar1 + 5));
        }
        else {
          FUN_004648c0((undefined *)*puVar1);
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else {
    FUN_004643e4();
  }
  return;
}


