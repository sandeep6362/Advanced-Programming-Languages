let mean lst =
  let sum = List.fold_left (+) 0 lst in
  float_of_int sum /. float_of_int (List.length lst)
let median lst =
  let sorted = List.sort compare lst in
  let n = List.length sorted in
  if n mod 2 = 0 then
    let a = List.nth sorted (n/2 - 1) in
    let b = List.nth sorted (n/2) in
    (float_of_int (a + b)) /. 2.0
  else
    float_of_int (List.nth sorted (n/2))
let mode lst =
  let counts =
    List.fold_left (fun acc x ->
      let count = try List.assoc x acc with Not_found -> 0 in
      (x, count + 1) :: List.remove_assoc x acc
    ) [] lst
  in
  let max_count = List.fold_left (fun m (_, c) -> max m c) 0 counts in
  List.filter (fun (_, c) -> c = max_count) counts
  |> List.map fst
let () =
  let data = [1; 2; 2; 3; 4] in
  Printf.printf "Mean: %.2f\n" (mean data);
  Printf.printf "Median: %.2f\n" (median data);
  let modes = mode data in
  Printf.printf "Mode(s): ";
  List.iter (fun x -> Printf.printf "%d " x) modes;
  print_newline ()