import 'dart:convert';
import 'package:http/http.dart' as http;

class ApiService {

  Future<List<dynamic>> loadData() async {

    final response =
        await http.get(Uri.parse(
        "http://localhost:8080/recommend"));

    return jsonDecode(response.body);
  }
}