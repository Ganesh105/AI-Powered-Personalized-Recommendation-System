import 'package:flutter/material.dart';

class DashboardPage extends StatelessWidget {

  final List<String> recommendations = [
    "Embedded AI Toolkit",
    "Smart Dashboard",
    "Predictive Analytics"
  ];

  @override
  Widget build(BuildContext context) {

    return Scaffold(
      appBar: AppBar(
        title: Text("Recommendations"),
      ),
      body: ListView.builder(
        itemCount: recommendations.length,
        itemBuilder: (context, index) {

          return Card(
            child: ListTile(
              title: Text(recommendations[index]),
            ),
          );
        },
      ),
    );
  }
}