
/* ==== FUN_7000ba30 @ 7000ba30 ==== 
 * signature: undefined4 __stdcall FUN_7000ba30(int param_1, int * param_2)
 * body: 7000ba30-7000ba87
 */

undefined4 FUN_7000ba30(int param_1,int *param_2)

{
  HANDLE hMutex;
  
  WaitForSingleObject(DAT_70010414,0xffffffff);
  hMutex = DAT_70010414;
  if ((*(int *)(DAT_7001040c + 0xc + *(int *)(param_1 + 8) * 0xc) == param_2[1]) && (*param_2 != 0))
  {
    return 0;
  }
  *param_2 = 0;
  ReleaseMutex(hMutex);
  return 0x80040203;
}


