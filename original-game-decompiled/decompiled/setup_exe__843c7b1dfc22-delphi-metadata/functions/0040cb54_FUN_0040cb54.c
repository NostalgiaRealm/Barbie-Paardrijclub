
/* ==== FUN_0040cb54 @ 0040cb54 ==== 
 * signature: undefined __register FUN_0040cb54(int * param_1, undefined4 param_2, char param_3)
 * body: 0040cb54-0040cb57
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0040cb54(int *param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  int unaff_EBX;
  float10 in_ST0;
  
  *param_1 = *param_1 + (int)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  fVar1 = (float)param_1[0x10];
  *(char *)((int)param_1 + -0x35) = *(char *)((int)param_1 + -0x35) + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + -0x17aff3c0) = *(char *)(unaff_EBX + -0x17aff3c0) + param_3;
  *(float10 *)(unaff_EBX + -1) = in_ST0 * (float10)fVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


