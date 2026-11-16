
/* ==== __break @ baac7387 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac7387-baac7387
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


