
/* ==== sub_0010092e @ 0010092e ==== 
 * signature: undefined sub_0010092e(void)
 * body: 0010092e-0010094b
 */

int sub_0010092e(int *param_1,int param_2)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *param_1;
  *param_1 = param_2 + iVar1;
  return iVar1;
}


